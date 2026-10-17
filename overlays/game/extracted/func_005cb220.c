void func_005cb220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x005cb220: lui $at, 0x31
    v1 = 0x76 << 16;                                            // 0x005cb224: lui $v1, 0x76
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x005cb228: lbu $a2, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x005cb22c: addiu $v0, $zero, 0x1e
    a3 = *(uint16_t*)((a0) + 2);                                // 0x005cb230: lhu $a3, 2($a0)
    a1 = 0x3c;                                                  // 0x005cb234: addiu $a1, $zero, 0x3c
    v1 = 0x0075fc28;  // v1 + -0x3d8                            // 0x005cb238: addiu $v1, $v1, -0x3d8
    if (a2 == 0) v0 = a1;                                       // 0x005cb23c: movz $v0, $a1, $a2
    a1 = (unsigned)a3 >> 5;                                     // 0x005cb240: srl $a1, $a3, 5
    a2 = a3 & 0x1f;                                             // 0x005cb244: andi $a2, $a3, 0x1f
    a1 = a1 << 2;                                               // 0x005cb248: sll $a1, $a1, 2
    if (a3 >= 0) goto label_0x5cb260;                           // 0x005cb24c: bgez $a3, 0x5cb260
    v1 = v1 + a1;                                               // 0x005cb250: addu $v1, $v1, $a1
    if (a2 == 0) goto label_0x5cb260;                           // 0x005cb254: beqz $a2, 0x5cb260
    /* nop */                                                   // 0x005cb258: nop 
    a2 = a2 + -0x20;                                            // 0x005cb25c: addiu $a2, $a2, -0x20
label_0x5cb260:
    v1 = *(int32_t*)(v1);                                       // 0x005cb260: lw $v1, 0($v1)
    a1 = 1;                                                     // 0x005cb264: addiu $a1, $zero, 1
    a1 = a1 << a2;                                              // 0x005cb268: sllv $a1, $a1, $a2
    v1 = v1 & a1;                                               // 0x005cb26c: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x5cb3d8;                           // 0x005cb270: beqz $v1, 0x5cb3d8
    /* nop */                                                   // 0x005cb274: nop 
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005cb278: lbu $v1, 1($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005cb27c: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5cb3d0;                           // 0x005cb280: beqz $at, 0x5cb3d0
    a1 = 0x75 << 16;                                            // 0x005cb284: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x005cb288: sll $v1, $v1, 2
    a1 = 0x00752020;  // a1 + 0x2020                            // 0x005cb28c: addiu $a1, $a1, 0x2020
    v1 = v1 + a1;                                               // 0x005cb290: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005cb294: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005cb298: jr $v1
    /* nop */                                                   // 0x005cb29c: nop 
label_0x5cb2a0:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cb2a0: lw $v1, 4($a0)
    a1 = a3 << 2;                                               // 0x005cb2a4: sll $a1, $a3, 2
    a0 = 0x76 << 16;                                            // 0x005cb2a8: lui $a0, 0x76
    a0 = 0x0075fc68;  // a0 + -0x398                            // 0x005cb2ac: addiu $a0, $a0, -0x398
    a0 = a0 + a1;                                               // 0x005cb2b0: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005cb2b4: lw $a0, 0($a0)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x005cb2b8: div $zero, $a0, $v0
    /* nop */                                                   // 0x005cb2bc: nop 
    /* nop */                                                   // 0x005cb2c0: nop 
    v0 = lo;                                                    // 0x005cb2c4: mflo $v0
    v0 = v1 ^ v0;                                               // 0x005cb2c8: xor $v0, $v1, $v0
    goto label_0x5cb3dc;                                        // 0x005cb2cc: b 0x5cb3dc
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb2d0: sltiu $v0, $v0, 1
label_0x5cb2d4:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cb2d4: lw $v1, 4($a0)
    a1 = a3 << 2;                                               // 0x005cb2d8: sll $a1, $a3, 2
    a0 = 0x76 << 16;                                            // 0x005cb2dc: lui $a0, 0x76
    a0 = 0x0075fc68;  // a0 + -0x398                            // 0x005cb2e0: addiu $a0, $a0, -0x398
    a0 = a0 + a1;                                               // 0x005cb2e4: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005cb2e8: lw $a0, 0($a0)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x005cb2ec: div $zero, $a0, $v0
    /* nop */                                                   // 0x005cb2f0: nop 
    /* nop */                                                   // 0x005cb2f4: nop 
    v0 = lo;                                                    // 0x005cb2f8: mflo $v0
    v0 = v1 ^ v0;                                               // 0x005cb2fc: xor $v0, $v1, $v0
    goto label_0x5cb3dc;                                        // 0x005cb300: b 0x5cb3dc
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cb304: sltu $v0, $zero, $v0
label_0x5cb308:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cb308: lw $v1, 4($a0)
    a1 = a3 << 2;                                               // 0x005cb30c: sll $a1, $a3, 2
    a0 = 0x76 << 16;                                            // 0x005cb310: lui $a0, 0x76
    a0 = 0x0075fc68;  // a0 + -0x398                            // 0x005cb314: addiu $a0, $a0, -0x398
    a0 = a0 + a1;                                               // 0x005cb318: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005cb31c: lw $a0, 0($a0)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x005cb320: div $zero, $a0, $v0
    /* nop */                                                   // 0x005cb324: nop 
    /* nop */                                                   // 0x005cb328: nop 
    v0 = lo;                                                    // 0x005cb32c: mflo $v0
    goto label_0x5cb3dc;                                        // 0x005cb330: b 0x5cb3dc
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb334: slt $v0, $v0, $v1
label_0x5cb338:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cb338: lw $v1, 4($a0)
    a1 = a3 << 2;                                               // 0x005cb33c: sll $a1, $a3, 2
    a0 = 0x76 << 16;                                            // 0x005cb340: lui $a0, 0x76
    a0 = 0x0075fc68;  // a0 + -0x398                            // 0x005cb344: addiu $a0, $a0, -0x398
    a0 = a0 + a1;                                               // 0x005cb348: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005cb34c: lw $a0, 0($a0)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x005cb350: div $zero, $a0, $v0
    /* nop */                                                   // 0x005cb354: nop 
    /* nop */                                                   // 0x005cb358: nop 
    v0 = lo;                                                    // 0x005cb35c: mflo $v0
    goto label_0x5cb3dc;                                        // 0x005cb360: b 0x5cb3dc
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb364: slt $v0, $v1, $v0
label_0x5cb368:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cb368: lw $v1, 4($a0)
    a1 = a3 << 2;                                               // 0x005cb36c: sll $a1, $a3, 2
    a0 = 0x76 << 16;                                            // 0x005cb370: lui $a0, 0x76
    a0 = 0x0075fc68;  // a0 + -0x398                            // 0x005cb374: addiu $a0, $a0, -0x398
    a0 = a0 + a1;                                               // 0x005cb378: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005cb37c: lw $a0, 0($a0)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x005cb380: div $zero, $a0, $v0
    /* nop */                                                   // 0x005cb384: nop 
    /* nop */                                                   // 0x005cb388: nop 
    v0 = lo;                                                    // 0x005cb38c: mflo $v0
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cb390: slt $v0, $v1, $v0
    goto label_0x5cb3dc;                                        // 0x005cb394: b 0x5cb3dc
    v0 = v0 ^ 1;                                                // 0x005cb398: xori $v0, $v0, 1
label_0x5cb39c:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cb39c: lw $v1, 4($a0)
    a1 = a3 << 2;                                               // 0x005cb3a0: sll $a1, $a3, 2
    a0 = 0x76 << 16;                                            // 0x005cb3a4: lui $a0, 0x76
    a0 = 0x0075fc68;  // a0 + -0x398                            // 0x005cb3a8: addiu $a0, $a0, -0x398
    a0 = a0 + a1;                                               // 0x005cb3ac: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005cb3b0: lw $a0, 0($a0)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x005cb3b4: div $zero, $a0, $v0
    /* nop */                                                   // 0x005cb3b8: nop 
    /* nop */                                                   // 0x005cb3bc: nop 
    v0 = lo;                                                    // 0x005cb3c0: mflo $v0
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cb3c4: slt $v0, $v0, $v1
    goto label_0x5cb3dc;                                        // 0x005cb3c8: b 0x5cb3dc
    v0 = v0 ^ 1;                                                // 0x005cb3cc: xori $v0, $v0, 1
label_0x5cb3d0:
    goto label_0x5cb3dc;                                        // 0x005cb3d0: b 0x5cb3dc
    v0 = 0;                                                     // 0x005cb3d4: move $v0, $zero
label_0x5cb3d8:
    v0 = 0;                                                     // 0x005cb3d8: move $v0, $zero
label_0x5cb3dc:
    return;                                                     // 0x005cb3dc: jr $ra
}