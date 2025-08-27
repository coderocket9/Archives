import express from "express";
import cors from "cors";
import http from 'http';
import {Server} from "socket.io";
import path from 'path';
import fs from 'fs';
import React from 'react';
import ReactDOMServer from 'react-dom/server';
import App from '../src/App';
import { createRequire } from "module";

const require = createRequire(import.meta.url);
const app= express()

app.use(cors())
//app.use(express.static(path.join(__dirname, 'build')));

const server=http.createServer(app)

app.get('/', function (req, res) {
  res.sendFile(path.join(__dirname,'..', 'build/index.html'));
});

app.get('/',(req,res)=>{
    res.send('Hello world')
});




const io = new Server(server,{
    cors:{
        origin:'http://localhost:3000'
    }
});
  //socketConnection(io);

io.on('connection',(socket)=>{


    console.log(`user connected ${socket.id}`);
    socket.on('connect',(data)=>{
      console.log(data);
  })

    socket.on('moves',()=>{
        
    });
    
    
    
    
});
server.listen(8080, ()=>{
    console.log(`server is running`)
});





