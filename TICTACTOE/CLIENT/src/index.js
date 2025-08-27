import React from 'react';
import ReactDOM from 'react-dom/client';
import './index.css';
// import {Page,sample,App} from './App.js';
// import {sample} from './Sample';
// import {Board,Game} from './board.jsx';
// import {CountDownTimer,CountDownTimer1} from './timerbar.js';
import {Login} from './login.js';
import reportWebVitals from './reportWebVitals.js';

const root = ReactDOM.createRoot(document.getElementById('root'));


function Welcome1(prop)
{
    const el="sfd";
    el="sdd";
    return (<div>Hii {prop.name}</div>);
}

function Welcome2(prop)
{
    return (<div>Hello {prop.name}</div>);
}

function Welcome()
{
    return (
        <div>
    <Welcome1 name="sai1"/>
     <Welcome2 name="sai2"/>
     </div>
     );
}


root.render(<Login/>);


// const element = React.createElement(
//     'h1',
//     {className: 'greeting'},
//     'Hello, world!'
//   );
//   //root.render(element);
// //root.render(<Board/>);
// const root = ReactDOM.createRoot(
//     document.getElementById('root')
//   );
  
//       let str;
//     for(let i=1;i<1000;i++)
//     {
//         str+=i+' ';
//     root.render(<div>{str}</div>);
//     if(i%25==0)
//     break;
    
//     }

  
  


// If you want to start measuring performance in your app, pass a function
// to log results (for example: reportWebVitals(console.log))
// or send to an analytics endpoint. Learn more: https://bit.ly/CRA-vitals
reportWebVitals();
