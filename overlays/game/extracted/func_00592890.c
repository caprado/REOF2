void func_00592890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00592890: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00592894: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x00592898: lbu $v1, 0xfd3($a0)
    at = ((unsigned)v1 < (unsigned)0x11) ? 1 : 0;               // 0x0059289c: sltiu $at, $v1, 0x11
    if (at == 0) goto label_0x5929b8;                           // 0x005928a0: beqz $at, 0x5929b8
    a1 = 0x75 << 16;                                            // 0x005928a4: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x005928a8: sll $v1, $v1, 2
    a1 = 0x007519b0;  // a1 + 0x19b0                            // 0x005928ac: addiu $a1, $a1, 0x19b0
    v1 = v1 + a1;                                               // 0x005928b0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005928b4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005928b8: jr $v1
    /* nop */                                                   // 0x005928bc: nop 
label_0x5928c0:
    func_005929d0();  // 5929d0                                 // 0x005928c0: jal 0x5929d0
    /* nop */                                                   // 0x005928c4: nop 
    goto label_0x5929bc;                                        // 0x005928c8: b 0x5929bc
    ra = *(int64_t*)(sp);                                       // 0x005928cc: ld $ra, 0($sp)
label_0x5928d0:
    func_00592d00();  // 592d00                                 // 0x005928d0: jal 0x592d00
    /* nop */                                                   // 0x005928d4: nop 
    goto label_0x5929b8;                                        // 0x005928d8: b 0x5929b8
    /* nop */                                                   // 0x005928dc: nop 
label_0x5928e0:
    func_00592ed0();  // 592ed0                                 // 0x005928e0: jal 0x592ed0
    /* nop */                                                   // 0x005928e4: nop 
    goto label_0x5929b8;                                        // 0x005928e8: b 0x5929b8
    /* nop */                                                   // 0x005928ec: nop 
label_0x5928f0:
    func_005930b0();  // 5930b0                                 // 0x005928f0: jal 0x5930b0
    /* nop */                                                   // 0x005928f4: nop 
    goto label_0x5929b8;                                        // 0x005928f8: b 0x5929b8
    /* nop */                                                   // 0x005928fc: nop 
label_0x592900:
    func_00593300();  // 593300                                 // 0x00592900: jal 0x593300
    /* nop */                                                   // 0x00592904: nop 
    goto label_0x5929b8;                                        // 0x00592908: b 0x5929b8
    /* nop */                                                   // 0x0059290c: nop 
label_0x592910:
    func_005933e0();  // 5933e0                                 // 0x00592910: jal 0x5933e0
    /* nop */                                                   // 0x00592914: nop 
    goto label_0x5929b8;                                        // 0x00592918: b 0x5929b8
    /* nop */                                                   // 0x0059291c: nop 
label_0x592920:
    func_005934c0();  // 5934c0                                 // 0x00592920: jal 0x5934c0
    /* nop */                                                   // 0x00592924: nop 
    goto label_0x5929b8;                                        // 0x00592928: b 0x5929b8
    /* nop */                                                   // 0x0059292c: nop 
label_0x592930:
    func_00593590();  // 593590                                 // 0x00592930: jal 0x593590
    /* nop */                                                   // 0x00592934: nop 
    goto label_0x5929b8;                                        // 0x00592938: b 0x5929b8
    /* nop */                                                   // 0x0059293c: nop 
label_0x592940:
    func_005937c0();  // 5937c0                                 // 0x00592940: jal 0x5937c0
    /* nop */                                                   // 0x00592944: nop 
    goto label_0x5929b8;                                        // 0x00592948: b 0x5929b8
    /* nop */                                                   // 0x0059294c: nop 
label_0x592950:
    func_00593890();  // 593890                                 // 0x00592950: jal 0x593890
    /* nop */                                                   // 0x00592954: nop 
    goto label_0x5929b8;                                        // 0x00592958: b 0x5929b8
    /* nop */                                                   // 0x0059295c: nop 
label_0x592960:
    func_00593940();  // 593940                                 // 0x00592960: jal 0x593940
    /* nop */                                                   // 0x00592964: nop 
    goto label_0x5929b8;                                        // 0x00592968: b 0x5929b8
    /* nop */                                                   // 0x0059296c: nop 
label_0x592970:
    func_00593a60();  // 593a60                                 // 0x00592970: jal 0x593a60
    /* nop */                                                   // 0x00592974: nop 
    goto label_0x5929b8;                                        // 0x00592978: b 0x5929b8
    /* nop */                                                   // 0x0059297c: nop 
label_0x592980:
    func_00593b40();  // 593b40                                 // 0x00592980: jal 0x593b40
    /* nop */                                                   // 0x00592984: nop 
    goto label_0x5929b8;                                        // 0x00592988: b 0x5929b8
    /* nop */                                                   // 0x0059298c: nop 
label_0x592990:
    func_00593ef0();  // 593ef0                                 // 0x00592990: jal 0x593ef0
    /* nop */                                                   // 0x00592994: nop 
    goto label_0x5929b8;                                        // 0x00592998: b 0x5929b8
    /* nop */                                                   // 0x0059299c: nop 
label_0x5929a0:
    func_00593b40();  // 593b40                                 // 0x005929a0: jal 0x593b40
    /* nop */                                                   // 0x005929a4: nop 
    goto label_0x5929b8;                                        // 0x005929a8: b 0x5929b8
    /* nop */                                                   // 0x005929ac: nop 
label_0x5929b0:
    func_005940a0();  // 5940a0                                 // 0x005929b0: jal 0x5940a0
    /* nop */                                                   // 0x005929b4: nop 
label_0x5929b8:
    ra = *(int64_t*)(sp);                                       // 0x005929b8: ld $ra, 0($sp)
label_0x5929bc:
    return;                                                     // 0x005929bc: jr $ra
    sp = sp + 0x10;                                             // 0x005929c0: addiu $sp, $sp, 0x10
}