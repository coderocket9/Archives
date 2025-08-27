// const waitForRequests=(username)=>
// {
//   return new Promise((resolve)=>{

//     const checkReqs=()=>{
      
//     // if(userConnectioncount>=2)
//     // {
//     //   userConnectioncount-=2;
//     //   con_status=true;
//     //   resolve(con_status);
//     // }
//     // else 
//     // {
//     //   setTimeout(checkReqs,1000);
//     // }

//     const availableClients = Array.from(Connections.keys())
//     .filter((id) => id !== username && !isInSession(id));

//     if(availableClients.length>0)
//     {
//     const partnername = availableClients[Math.floor(Math.random() * availableClients.length)];
//     const obj=formSession(clientname, partnername);
//     }

//   }

//   function formSession(clientname, partnername)
//   {
//     const roomid=crypto.randomBytes(16).toString("hex");
//     const sessionID
//     return 
//     {
//       c_obj:{
//      c_sessionID :
//       }

//     }

//   }

//   function isInSession(id)
//   {
    
//     const val=inSession.find((obj)=>obj===id);

//     return val;
//   }

//   });
// };
// async function wait(username)
// {
  
//   await waitForRequests(username);
// }

// app.post('/matchmake',(req,res)=>{
//   const username=req.body.username;
//   Connections.set(username,res);

//   console.log('matchmake is happening');

//   setTimeout(()=>{
//     wait(username).then(

//      );
//   },5000);
  
//   res.setHeader('Content-Type', 'text/plain');
//   res.send({data:'hii'});
// });