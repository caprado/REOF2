void func_0068c4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x48 << 16;                                            // 0x0068c4f0: lui $v1, 0x48
    a3 = 0;                                                     // 0x0068c4f4: move $a3, $zero
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0068c4f8: addiu $v1, $v1, -0x42d0
    a1 = 0x39 << 16;                                            // 0x0068c4fc: lui $a1, 0x39
    a1 = 0x00396e10;  // a1 + 0x6e10                            // 0x0068c500: addiu $a1, $a1, 0x6e10
    a0 = a3 << 6;                                               // 0x0068c504: sll $a0, $a3, 6
label_0x68c508:
    a2 = a1 + a0;                                               // 0x0068c508: addu $a2, $a1, $a0
    a0 = *(int8_t*)(a2);                                        // 0x0068c50c: lb $a0, 0($a2)
    if (a0 == 0) goto label_0x68c51c;                           // 0x0068c510: beqz $a0, 0x68c51c
    /* nop */                                                   // 0x0068c514: nop 
    *(uint8_t*)((a2) + 0x19) = 0;                               // 0x0068c518: sb $zero, 0x19($a2)
label_0x68c51c:
    a3 = a3 + 1;                                                // 0x0068c51c: addiu $a3, $a3, 1
    a0 = (a3 < 0x10) ? 1 : 0;                                   // 0x0068c520: slti $a0, $a3, 0x10
    if (a0 != 0) goto label_0x68c508;                           // 0x0068c524: bnez $a0, 0x68c508
    a0 = a3 << 6;                                               // 0x0068c528: sll $a0, $a3, 6
    t3 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0068c52c: lw $t3, -0x6124($gp)
    a2 = 0x39 << 16;                                            // 0x0068c530: lui $a2, 0x39
    t2 = 0;                                                     // 0x0068c534: move $t2, $zero
    t0 = 1;                                                     // 0x0068c538: addiu $t0, $zero, 1
    a2 = 0x00396e10;  // a2 + 0x6e10                            // 0x0068c53c: addiu $a2, $a2, 0x6e10
    goto label_0x68c598;                                        // 0x0068c540: b 0x68c598
    t1 = 0x100 << 16;                                           // 0x0068c544: lui $t1, 0x100
label_0x68c548:
    a0 = *(int8_t*)(v1);                                        // 0x0068c548: lb $a0, 0($v1)
    if (a0 == 0) goto label_0x68c590;                           // 0x0068c54c: beqz $a0, 0x68c590
    /* nop */                                                   // 0x0068c550: nop 
    a0 = *(int32_t*)((v1) + 0xbb8);                             // 0x0068c554: lw $a0, 0xbb8($v1)
    a0 = a0 & t1;                                               // 0x0068c558: and $a0, $a0, $t1
    if (a0 == 0) goto label_0x68c590;                           // 0x0068c55c: beqz $a0, 0x68c590
    /* nop */                                                   // 0x0068c560: nop 
    a0 = *(uint8_t*)((v1) + 0xcc0);                             // 0x0068c564: lbu $a0, 0xcc0($v1)
    if (a0 <= 0) goto label_0x68c590;                           // 0x0068c568: blez $a0, 0x68c590
    /* nop */                                                   // 0x0068c56c: nop 
    a0 = a0 & 0x1f;                                             // 0x0068c570: andi $a0, $a0, 0x1f
    a1 = t0 << t2;                                              // 0x0068c574: sllv $a1, $t0, $t2
    a3 = a1 & 0xff;                                             // 0x0068c578: andi $a3, $a1, 0xff
    a0 = a0 << 6;                                               // 0x0068c57c: sll $a0, $a0, 6
    a1 = a2 + a0;                                               // 0x0068c580: addu $a1, $a2, $a0
    a0 = *(uint8_t*)((a1) + 0x19);                              // 0x0068c584: lbu $a0, 0x19($a1)
    a0 = a0 | a3;                                               // 0x0068c588: or $a0, $a0, $a3
    *(uint8_t*)((a1) + 0x19) = a0;                              // 0x0068c58c: sb $a0, 0x19($a1)
label_0x68c590:
    t2 = t2 + 1;                                                // 0x0068c590: addiu $t2, $t2, 1
    v1 = v1 + 0x1100;                                           // 0x0068c594: addiu $v1, $v1, 0x1100
label_0x68c598:
    a0 = ((unsigned)t2 < (unsigned)t3) ? 1 : 0;                 // 0x0068c598: sltu $a0, $t2, $t3
    if (a0 != 0) goto label_0x68c548;                           // 0x0068c59c: bnez $a0, 0x68c548
    /* nop */                                                   // 0x0068c5a0: nop 
    return;                                                     // 0x0068c5a4: jr $ra
}