// import { createRequire } from 'module';
// const require = createRequire(import.meta.url);



const redis = require('redis');
 const client1 = redis.createClient({
    socket: {
        host: '127.0.0.1',
        port: '6379'
    },
  });
  client1.connect();

  
client1.on('connect', async function() {
   await client1.multi().hSet('sample','msg','babloo').expire('sample',30);
    //console.log(`Connected ur ${msg2}`);
  
  });

  // client.multi().hSet(`sample`,'msg1','hey','msg2','ji').exec();
  async function fun()
  {
    const msg = await client1.hGet('sample','msg');
    console.log(msg);
  }
  
  fun();
  // const mapMessage=({msg1,msg2})=>{
  //   console.log(msg2)
  //   return {msg1,msg2};
  // }
  // const obj=true
  // async function fun(){
  // client.hSet(`sample3`,'array')
  // const val= await client.hGet(`sample3`,'array')
  // const val1=JSON.parse(val)
  // console.log(val1);
  // }
  // fun();
  // client.on('error', err => console.log('Redis Client Error', err));

  module.exports={client1};


//a7d7faeca914608d s
//1681772931417 r
//
  