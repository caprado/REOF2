void func_00108f48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00108f48: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x00108f4c: sd $s0, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = s1;                             // 0x00108f50: sd $s1, 0x78($sp)
    *(uint64_t*)((sp) + 0x80) = s2;                             // 0x00108f54: sd $s2, 0x80($sp)
    *(uint64_t*)((sp) + 0x88) = s3;                             // 0x00108f58: sd $s3, 0x88($sp)
    *(uint64_t*)((sp) + 0x98) = s5;                             // 0x00108f5c: sd $s5, 0x98($sp)
    *(uint64_t*)((sp) + 0xa8) = s7;                             // 0x00108f60: sd $s7, 0xa8($sp)
    *(uint64_t*)((sp) + 0xb8) = ra;                             // 0x00108f64: sd $ra, 0xb8($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x00108f68: sw $a1, 0($sp)
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x00108f6c: sd $s4, 0x90($sp)
    s4 = a2;                                                    // 0x00108f70: move $s4, $a2
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x00108f74: sd $s6, 0xa0($sp)
    s6 = a0;                                                    // 0x00108f78: move $s6, $a0
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x00108f7c: sd $fp, 0xb0($sp)
    fp = a3;                                                    // 0x00108f80: move $fp, $a3
label_0x108f84:
    v0 = s6 & 7;                                                // 0x00108f84: andi $v0, $s6, 7
    if (v0 != 0) goto label_0x108fa4;                           // 0x00108f88: bnez $v0, 0x108fa4
    v0 = 2;                                                     // 0x00108f8c: addiu $v0, $zero, 2
    v0 = s4 & 7;                                                // 0x00108f90: andi $v0, $s4, 7
    if (v0 != 0) { v0 = 2; goto label_0x108fa4; }               // 0x00108f94: bnezl $v0, 0x108fa4
    /* (delay slot executed only when the branch above is taken) */  // 0x00108f98: addiu $v0, $zero, 2
    v0 = s4 ^ 8;                                                // 0x00108f9c: xori $v0, $s4, 8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00108fa0: sltu $v0, $zero, $v0
label_0x108fa4:
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00108fa4: sw $v0, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x00108fa8: lw $v1, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x00108fac: sltiu $v0, $v1, 7
    if (v0 == 0) goto label_0x1090b8;                           // 0x00108fb0: beqz $v0, 0x1090b8
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x00108fb4: sw $zero, 8($sp)
    v0 = lo = (uint64_t)v1 * s4; hi = high32;                   // 0x00108fb8: mult $v0, $v1, $s4
    s3 = s6 + s4;                                               // 0x00108fbc: addu $s3, $s6, $s4
    v1 = v0 + s6;                                               // 0x00108fc0: addu $v1, $v0, $s6
    v0 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x00108fc4: sltu $v0, $s3, $v1
    if (v0 == 0) { s0 = *(int64_t*)((sp) + 0x70); goto label_0x109908; }  // 0x00108fc8: beqzl $v0, 0x109908
    /* (delay slot executed only when the branch above is taken) */  // 0x00108fcc: ld $s0, 0x70($sp)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x00108fd0: sw $v1, 0xc($sp)
    v0 = (unsigned)s4 >> 3;                                     // 0x00108fd4: srl $v0, $s4, 3
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00108fd8: lw $v1, 4($sp)
    s7 = (int64_t)v0 << 0x20;                                   // 0x00108fdc: dsll32 $s7, $v0, 0
    s2 = (int64_t)s4 << 0x20;                                   // 0x00108fe0: dsll32 $s2, $s4, 0
    s5 = (v1 < 2) ? 1 : 0;                                      // 0x00108fe4: slti $s5, $v1, 2
    goto label_0x109074;                                        // 0x00108fe8: b 0x109074
    s0 = s3;                                                    // 0x00108fec: move $s0, $s3
label_0x108ff0:
    if (a0 != 0) goto label_0x109010;                           // 0x00108ff0: bnez $a0, 0x109010
    /* nop */                                                   // 0x00108ff4: nop 
    v1 = *(int64_t*)(s0);                                       // 0x00108ff8: ld $v1, 0($s0)
    v0 = *(int64_t*)(s1);                                       // 0x00108ffc: ld $v0, 0($s1)
    *(uint64_t*)(s0) = v0;                                      // 0x00109000: sd $v0, 0($s0)
    goto label_0x109070;                                        // 0x00109004: b 0x109070
    *(uint64_t*)(s1) = v1;                                      // 0x00109008: sd $v1, 0($s1)
    /* nop */                                                   // 0x0010900c: nop 
label_0x109010:
    if (s5 == 0) goto label_0x109048;                           // 0x00109010: beqz $s5, 0x109048
    a0 = s0;                                                    // 0x00109014: move $a0, $s0
    a1 = (uint64_t)s7 >> 0x20;                                  // 0x00109018: dsrl32 $a1, $s7, 0
    a2 = s1;                                                    // 0x0010901c: move $a2, $s1
label_0x109020:
    v1 = *(int64_t*)(a0);                                       // 0x00109020: ld $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x00109024: daddiu $a1, $a1, -1
    v0 = *(int64_t*)(a2);                                       // 0x00109028: ld $v0, 0($a2)
    *(uint64_t*)(a0) = v0;                                      // 0x0010902c: sd $v0, 0($a0)
    a0 = a0 + 8;                                                // 0x00109030: addiu $a0, $a0, 8
    *(uint64_t*)(a2) = v1;                                      // 0x00109034: sd $v1, 0($a2)
    if (a1 > 0) goto label_0x109020;                            // 0x00109038: bgtz $a1, 0x109020
    a2 = a2 + 8;                                                // 0x0010903c: addiu $a2, $a2, 8
    goto label_0x109074;                                        // 0x00109040: b 0x109074
    s0 = s1;                                                    // 0x00109044: move $s0, $s1
label_0x109048:
    a1 = (uint64_t)s2 >> 0x20;                                  // 0x00109048: dsrl32 $a1, $s2, 0
    a2 = s1;                                                    // 0x0010904c: move $a2, $s1
label_0x109050:
    v1 = *(int8_t*)(a0);                                        // 0x00109050: lb $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x00109054: daddiu $a1, $a1, -1
    v0 = *(uint8_t*)(a2);                                       // 0x00109058: lbu $v0, 0($a2)
    *(uint8_t*)(a0) = v0;                                       // 0x0010905c: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x00109060: addiu $a0, $a0, 1
    *(uint8_t*)(a2) = v1;                                       // 0x00109064: sb $v1, 0($a2)
    if (a1 > 0) goto label_0x109050;                            // 0x00109068: bgtz $a1, 0x109050
    a2 = a2 + 1;                                                // 0x0010906c: addiu $a2, $a2, 1
label_0x109070:
    s0 = s1;                                                    // 0x00109070: move $s0, $s1
label_0x109074:
    v0 = ((unsigned)s6 < (unsigned)s0) ? 1 : 0;                 // 0x00109074: sltu $v0, $s6, $s0
    if (v0 == 0) goto label_0x10909c;                           // 0x00109078: beqz $v0, 0x10909c
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x0010907c: lw $v1, 0xc($sp)
    s1 = s0 - s4;                                               // 0x00109080: subu $s1, $s0, $s4
    a1 = s0;                                                    // 0x00109084: move $a1, $s0
    /* call function at address in fp */                        // 0x00109088: jalr $fp
    a0 = s1;                                                    // 0x0010908c: move $a0, $s1
    if (v0 > 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x108ff0; }  // 0x00109090: bgtzl $v0, 0x108ff0
    /* (delay slot executed only when the branch above is taken) */  // 0x00109094: lw $a0, 4($sp)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x00109098: lw $v1, 0xc($sp)
label_0x10909c:
    s3 = s3 + s4;                                               // 0x0010909c: addu $s3, $s3, $s4
    v0 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x001090a0: sltu $v0, $s3, $v1
    if (v0 != 0) { s0 = s3; goto label_0x109074; }              // 0x001090a4: bnezl $v0, 0x109074
    /* (delay slot executed only when the branch above is taken) */  // 0x001090a8: move $s0, $s3
    goto label_0x109908;                                        // 0x001090ac: b 0x109908
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x001090b0: ld $s0, 0x70($sp)
    /* nop */                                                   // 0x001090b4: nop 
label_0x1090b8:
    a0 = *(int32_t*)(sp);                                       // 0x001090b8: lw $a0, 0($sp)
    v0 = (unsigned)a0 >> 1;                                     // 0x001090bc: srl $v0, $a0, 1
    v1 = ((unsigned)a0 < (unsigned)8) ? 1 : 0;                  // 0x001090c0: sltiu $v1, $a0, 8
    a0 = lo = (uint64_t)v0 * s4; hi = high32;                   // 0x001090c4: mult $a0, $v0, $s4
    if (v1 != 0) goto label_0x109308;                           // 0x001090c8: bnez $v1, 0x109308
    s3 = a0 + s6;                                               // 0x001090cc: addu $s3, $a0, $s6
    v0 = *(int32_t*)(sp);                                       // 0x001090d0: lw $v0, 0($sp)
    s0 = s6;                                                    // 0x001090d4: move $s0, $s6
    v1 = *(int32_t*)(sp);                                       // 0x001090d8: lw $v1, 0($sp)
    v0 = v0 + -1;                                               // 0x001090dc: addiu $v0, $v0, -1
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x001090e0: sw $v0, 0x18($sp)
    v0 = ((unsigned)v1 < (unsigned)0x29) ? 1 : 0;               // 0x001090e4: sltiu $v0, $v1, 0x29
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x001090e8: lw $v1, 0x18($sp)
    v1 = lo = (uint64_t)v1 * s4; hi = high32;                   // 0x001090ec: mult $v1, $v1, $s4
    if (v0 != 0) goto label_0x109288;                           // 0x001090f0: bnez $v0, 0x109288
    s5 = v1 + s6;                                               // 0x001090f4: addu $s5, $v1, $s6
    a0 = *(int32_t*)(sp);                                       // 0x001090f8: lw $a0, 0($sp)
    v0 = (unsigned)a0 >> 3;                                     // 0x001090fc: srl $v0, $a0, 3
    a0 = s6;                                                    // 0x00109100: move $a0, $s6
    s7 = lo = (uint64_t)v0 * s4; hi = high32;                   // 0x00109104: mult $s7, $v0, $s4
    v0 = s7 << 1;                                               // 0x00109108: sll $v0, $s7, 1
    s0 = s6 + s7;                                               // 0x0010910c: addu $s0, $s6, $s7
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x00109110: sw $v0, 0x10($sp)
    a1 = s0;                                                    // 0x00109114: move $a1, $s0
    /* call function at address in fp */                        // 0x00109118: jalr $fp
    s1 = v0 + s6;                                               // 0x0010911c: addu $s1, $v0, $s6
    if (v0 >= 0) goto label_0x109150;                           // 0x00109120: bgez $v0, 0x109150
    a0 = s0;                                                    // 0x00109124: move $a0, $s0
    /* call function at address in fp */                        // 0x00109128: jalr $fp
    a1 = s1;                                                    // 0x0010912c: move $a1, $s1
    if (v0 < 0) goto label_0x109180;                            // 0x00109130: bltz $v0, 0x109180
    a0 = s6;                                                    // 0x00109134: move $a0, $s6
    /* call function at address in fp */                        // 0x00109138: jalr $fp
    a1 = s1;                                                    // 0x0010913c: move $a1, $s1
    v1 = s1;                                                    // 0x00109140: move $v1, $s1
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x00109144: slti $v0, $v0, 0
    goto label_0x109184;                                        // 0x00109148: b 0x109184
    if (v0 == 0) v1 = s6;                                       // 0x0010914c: movz $v1, $s6, $v0
label_0x109150:
    /* call function at address in fp */                        // 0x00109150: jalr $fp
    a1 = s1;                                                    // 0x00109154: move $a1, $s1
    if (v0 > 0) goto label_0x109184;                            // 0x00109158: bgtz $v0, 0x109184
    v1 = s0;                                                    // 0x0010915c: move $v1, $s0
    a0 = s6;                                                    // 0x00109160: move $a0, $s6
    /* call function at address in fp */                        // 0x00109164: jalr $fp
    a1 = s1;                                                    // 0x00109168: move $a1, $s1
    v1 = s6;                                                    // 0x0010916c: move $v1, $s6
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x00109170: slti $v0, $v0, 0
    goto label_0x109184;                                        // 0x00109174: b 0x109184
    if (v0 == 0) v1 = s1;                                       // 0x00109178: movz $v1, $s1, $v0
    /* nop */                                                   // 0x0010917c: nop 
label_0x109180:
    v1 = s0;                                                    // 0x00109180: move $v1, $s0
label_0x109184:
    s2 = s3 - s7;                                               // 0x00109184: subu $s2, $s3, $s7
    a1 = s3;                                                    // 0x00109188: move $a1, $s3
    a0 = s2;                                                    // 0x0010918c: move $a0, $s2
    s0 = v1;                                                    // 0x00109190: move $s0, $v1
    /* call function at address in fp */                        // 0x00109194: jalr $fp
    s1 = s3 + s7;                                               // 0x00109198: addu $s1, $s3, $s7
    if (v0 >= 0) goto label_0x1091d0;                           // 0x0010919c: bgez $v0, 0x1091d0
    a0 = s3;                                                    // 0x001091a0: move $a0, $s3
    /* call function at address in fp */                        // 0x001091a4: jalr $fp
    a1 = s1;                                                    // 0x001091a8: move $a1, $s1
    if (v0 < 0) goto label_0x109200;                            // 0x001091ac: bltz $v0, 0x109200
    a1 = s1;                                                    // 0x001091b0: move $a1, $s1
    /* call function at address in fp */                        // 0x001091b4: jalr $fp
    a0 = s2;                                                    // 0x001091b8: move $a0, $s2
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x001091bc: slti $v0, $v0, 0
    if (v0 == 0) s1 = s2;                                       // 0x001091c0: movz $s1, $s2, $v0
    goto label_0x109204;                                        // 0x001091c4: b 0x109204
    v0 = s1;                                                    // 0x001091c8: move $v0, $s1
    /* nop */                                                   // 0x001091cc: nop 
label_0x1091d0:
    /* call function at address in fp */                        // 0x001091d0: jalr $fp
    a1 = s1;                                                    // 0x001091d4: move $a1, $s1
    if (v0 > 0) { v0 = s3; goto label_0x109204; }               // 0x001091d8: bgtzl $v0, 0x109204
    /* (delay slot executed only when the branch above is taken) */  // 0x001091dc: move $v0, $s3
    a0 = s2;                                                    // 0x001091e0: move $a0, $s2
    /* call function at address in fp */                        // 0x001091e4: jalr $fp
    a1 = s1;                                                    // 0x001091e8: move $a1, $s1
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x001091ec: slti $v0, $v0, 0
    if (v0 == 0) s2 = s1;                                       // 0x001091f0: movz $s2, $s1, $v0
    goto label_0x109204;                                        // 0x001091f4: b 0x109204
    v0 = s2;                                                    // 0x001091f8: move $v0, $s2
    /* nop */                                                   // 0x001091fc: nop 
label_0x109200:
    v0 = s3;                                                    // 0x00109200: move $v0, $s3
label_0x109204:
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00109204: lw $v1, 0x10($sp)
    s1 = s5 - s7;                                               // 0x00109208: subu $s1, $s5, $s7
    a1 = s1;                                                    // 0x0010920c: move $a1, $s1
    s3 = v0;                                                    // 0x00109210: move $s3, $v0
    s2 = s5 - v1;                                               // 0x00109214: subu $s2, $s5, $v1
    /* call function at address in fp */                        // 0x00109218: jalr $fp
    a0 = s2;                                                    // 0x0010921c: move $a0, $s2
    if (v0 >= 0) goto label_0x109250;                           // 0x00109220: bgez $v0, 0x109250
    a0 = s1;                                                    // 0x00109224: move $a0, $s1
    /* call function at address in fp */                        // 0x00109228: jalr $fp
    a1 = s5;                                                    // 0x0010922c: move $a1, $s5
    if (v0 < 0) goto label_0x109280;                            // 0x00109230: bltz $v0, 0x109280
    a0 = s2;                                                    // 0x00109234: move $a0, $s2
    /* call function at address in fp */                        // 0x00109238: jalr $fp
    a1 = s5;                                                    // 0x0010923c: move $a1, $s5
    a0 = s5;                                                    // 0x00109240: move $a0, $s5
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x00109244: slti $v0, $v0, 0
    goto label_0x109284;                                        // 0x00109248: b 0x109284
    if (v0 == 0) a0 = s2;                                       // 0x0010924c: movz $a0, $s2, $v0
label_0x109250:
    /* call function at address in fp */                        // 0x00109250: jalr $fp
    a1 = s5;                                                    // 0x00109254: move $a1, $s5
    if (v0 > 0) goto label_0x109284;                            // 0x00109258: bgtz $v0, 0x109284
    a0 = s1;                                                    // 0x0010925c: move $a0, $s1
    a0 = s2;                                                    // 0x00109260: move $a0, $s2
    /* call function at address in fp */                        // 0x00109264: jalr $fp
    a1 = s5;                                                    // 0x00109268: move $a1, $s5
    a0 = s2;                                                    // 0x0010926c: move $a0, $s2
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x00109270: slti $v0, $v0, 0
    goto label_0x109284;                                        // 0x00109274: b 0x109284
    if (v0 == 0) a0 = s5;                                       // 0x00109278: movz $a0, $s5, $v0
    /* nop */                                                   // 0x0010927c: nop 
label_0x109280:
    a0 = s1;                                                    // 0x00109280: move $a0, $s1
label_0x109284:
    s5 = a0;                                                    // 0x00109284: move $s5, $a0
label_0x109288:
    a0 = s0;                                                    // 0x00109288: move $a0, $s0
    /* call function at address in fp */                        // 0x0010928c: jalr $fp
    a1 = s3;                                                    // 0x00109290: move $a1, $s3
    if (v0 >= 0) goto label_0x1092c8;                           // 0x00109294: bgez $v0, 0x1092c8
    a0 = s3;                                                    // 0x00109298: move $a0, $s3
    /* call function at address in fp */                        // 0x0010929c: jalr $fp
    a1 = s5;                                                    // 0x001092a0: move $a1, $s5
    if (v0 < 0) goto label_0x1092f8;                            // 0x001092a4: bltz $v0, 0x1092f8
    a0 = s0;                                                    // 0x001092a8: move $a0, $s0
    /* call function at address in fp */                        // 0x001092ac: jalr $fp
    a1 = s5;                                                    // 0x001092b0: move $a1, $s5
    a0 = s5;                                                    // 0x001092b4: move $a0, $s5
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x001092b8: slti $v0, $v0, 0
    goto label_0x1092fc;                                        // 0x001092bc: b 0x1092fc
    if (v0 == 0) a0 = s0;                                       // 0x001092c0: movz $a0, $s0, $v0
    /* nop */                                                   // 0x001092c4: nop 
label_0x1092c8:
    /* call function at address in fp */                        // 0x001092c8: jalr $fp
    a1 = s5;                                                    // 0x001092cc: move $a1, $s5
    if (v0 > 0) goto label_0x1092fc;                            // 0x001092d0: bgtz $v0, 0x1092fc
    a0 = s3;                                                    // 0x001092d4: move $a0, $s3
    a0 = s0;                                                    // 0x001092d8: move $a0, $s0
    /* call function at address in fp */                        // 0x001092dc: jalr $fp
    a1 = s5;                                                    // 0x001092e0: move $a1, $s5
    a0 = s0;                                                    // 0x001092e4: move $a0, $s0
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x001092e8: slti $v0, $v0, 0
    goto label_0x1092fc;                                        // 0x001092ec: b 0x1092fc
    if (v0 == 0) a0 = s5;                                       // 0x001092f0: movz $a0, $s5, $v0
    /* nop */                                                   // 0x001092f4: nop 
label_0x1092f8:
    a0 = s3;                                                    // 0x001092f8: move $a0, $s3
label_0x1092fc:
    goto label_0x109314;                                        // 0x001092fc: b 0x109314
    s3 = a0;                                                    // 0x00109300: move $s3, $a0
    /* nop */                                                   // 0x00109304: nop 
label_0x109308:
    a0 = *(int32_t*)(sp);                                       // 0x00109308: lw $a0, 0($sp)
    a0 = a0 + -1;                                               // 0x0010930c: addiu $a0, $a0, -1
    *(uint32_t*)((sp) + 0x18) = a0;                             // 0x00109310: sw $a0, 0x18($sp)
label_0x109314:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00109314: lw $v0, 4($sp)
    if (v0 != 0) goto label_0x109338;                           // 0x00109318: bnez $v0, 0x109338
    v1 = *(int32_t*)((sp) + 4);                                 // 0x0010931c: lw $v1, 4($sp)
    v1 = *(int64_t*)(s6);                                       // 0x00109320: ld $v1, 0($s6)
    v0 = *(int64_t*)(s3);                                       // 0x00109324: ld $v0, 0($s3)
    *(uint64_t*)(s6) = v0;                                      // 0x00109328: sd $v0, 0($s6)
    goto label_0x1093b0;                                        // 0x0010932c: b 0x1093b0
    *(uint64_t*)(s3) = v1;                                      // 0x00109330: sd $v1, 0($s3)
    /* nop */                                                   // 0x00109334: nop 
label_0x109338:
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x00109338: slti $v0, $v1, 2
    if (v0 == 0) goto label_0x109380;                           // 0x0010933c: beqz $v0, 0x109380
    v0 = (int64_t)s4 << 0x20;                                   // 0x00109340: dsll32 $v0, $s4, 0
    v0 = (unsigned)s4 >> 3;                                     // 0x00109344: srl $v0, $s4, 3
    a0 = s3;                                                    // 0x00109348: move $a0, $s3
    v0 = (int64_t)v0 << 0x20;                                   // 0x0010934c: dsll32 $v0, $v0, 0
    a2 = s6;                                                    // 0x00109350: move $a2, $s6
    a3 = (uint64_t)v0 >> 0x20;                                  // 0x00109354: dsrl32 $a3, $v0, 0
label_0x109358:
    v1 = *(int64_t*)(a2);                                       // 0x00109358: ld $v1, 0($a2)
    a3 = a3 + -1;                                               // 0x0010935c: daddiu $a3, $a3, -1
    v0 = *(int64_t*)(a0);                                       // 0x00109360: ld $v0, 0($a0)
    *(uint64_t*)(a2) = v0;                                      // 0x00109364: sd $v0, 0($a2)
    a2 = a2 + 8;                                                // 0x00109368: addiu $a2, $a2, 8
    *(uint64_t*)(a0) = v1;                                      // 0x0010936c: sd $v1, 0($a0)
    if (a3 > 0) goto label_0x109358;                            // 0x00109370: bgtz $a3, 0x109358
    a0 = a0 + 8;                                                // 0x00109374: addiu $a0, $a0, 8
    goto label_0x1093b4;                                        // 0x00109378: b 0x1093b4
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x0010937c: lw $v0, 0x18($sp)
label_0x109380:
    a0 = s3;                                                    // 0x00109380: move $a0, $s3
    a1 = (uint64_t)v0 >> 0x20;                                  // 0x00109384: dsrl32 $a1, $v0, 0
    a2 = s6;                                                    // 0x00109388: move $a2, $s6
    /* nop */                                                   // 0x0010938c: nop 
label_0x109390:
    v1 = *(int8_t*)(a2);                                        // 0x00109390: lb $v1, 0($a2)
    a1 = a1 + -1;                                               // 0x00109394: daddiu $a1, $a1, -1
    v0 = *(uint8_t*)(a0);                                       // 0x00109398: lbu $v0, 0($a0)
    *(uint8_t*)(a2) = v0;                                       // 0x0010939c: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x001093a0: addiu $a2, $a2, 1
    *(uint8_t*)(a0) = v1;                                       // 0x001093a4: sb $v1, 0($a0)
    if (a1 > 0) goto label_0x109390;                            // 0x001093a8: bgtz $a1, 0x109390
    a0 = a0 + 1;                                                // 0x001093ac: addiu $a0, $a0, 1
label_0x1093b0:
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x001093b0: lw $v0, 0x18($sp)
label_0x1093b4:
    s1 = s6 + s4;                                               // 0x001093b4: addu $s1, $s6, $s4
    v1 = *(int32_t*)((sp) + 4);                                 // 0x001093b8: lw $v1, 4($sp)
    s5 = s1;                                                    // 0x001093bc: move $s5, $s1
    v0 = lo = (uint64_t)v0 * s4; hi = high32;                   // 0x001093c0: mult $v0, $v0, $s4
    t1 = (int64_t)s4 << 0x20;                                   // 0x001093c4: dsll32 $t1, $s4, 0
    t2 = (v1 < 2) ? 1 : 0;                                      // 0x001093c8: slti $t2, $v1, 2
    *(uint32_t*)((sp) + 0x1c) = s1;                             // 0x001093cc: sw $s1, 0x1c($sp)
    s3 = v0 + s6;                                               // 0x001093d0: addu $s3, $v0, $s6
    v0 = (unsigned)s4 >> 3;                                     // 0x001093d4: srl $v0, $s4, 3
    t3 = (int64_t)v0 << 0x20;                                   // 0x001093d8: dsll32 $t3, $v0, 0
    goto label_0x109488;                                        // 0x001093dc: b 0x109488
    s2 = s3;                                                    // 0x001093e0: move $s2, $s3
    /* nop */                                                   // 0x001093e4: nop 
label_0x1093e8:
    if (a1 != 0) { s1 = s1 + s4; goto label_0x109488; }         // 0x001093e8: bnezl $a1, 0x109488
    /* (delay slot executed only when the branch above is taken) */  // 0x001093ec: addu $s1, $s1, $s4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x001093f0: lw $v0, 4($sp)
    a0 = 1;                                                     // 0x001093f4: addiu $a0, $zero, 1
    if (v0 != 0) goto label_0x109418;                           // 0x001093f8: bnez $v0, 0x109418
    *(uint32_t*)((sp) + 8) = a0;                                // 0x001093fc: sw $a0, 8($sp)
    v1 = *(int64_t*)(s5);                                       // 0x00109400: ld $v1, 0($s5)
    v0 = *(int64_t*)(s1);                                       // 0x00109404: ld $v0, 0($s1)
    *(uint64_t*)(s5) = v0;                                      // 0x00109408: sd $v0, 0($s5)
    goto label_0x109480;                                        // 0x0010940c: b 0x109480
    *(uint64_t*)(s1) = v1;                                      // 0x00109410: sd $v1, 0($s1)
    /* nop */                                                   // 0x00109414: nop 
label_0x109418:
    if (t2 == 0) goto label_0x109450;                           // 0x00109418: beqz $t2, 0x109450
    a2 = (uint64_t)t3 >> 0x20;                                  // 0x0010941c: dsrl32 $a2, $t3, 0
    a1 = s5;                                                    // 0x00109420: move $a1, $s5
    a0 = s1;                                                    // 0x00109424: move $a0, $s1
label_0x109428:
    v1 = *(int64_t*)(a1);                                       // 0x00109428: ld $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x0010942c: daddiu $a2, $a2, -1
    v0 = *(int64_t*)(a0);                                       // 0x00109430: ld $v0, 0($a0)
    *(uint64_t*)(a1) = v0;                                      // 0x00109434: sd $v0, 0($a1)
    a1 = a1 + 8;                                                // 0x00109438: addiu $a1, $a1, 8
    *(uint64_t*)(a0) = v1;                                      // 0x0010943c: sd $v1, 0($a0)
    if (a2 > 0) goto label_0x109428;                            // 0x00109440: bgtz $a2, 0x109428
    a0 = a0 + 8;                                                // 0x00109444: addiu $a0, $a0, 8
    goto label_0x109484;                                        // 0x00109448: b 0x109484
    s5 = s5 + s4;                                               // 0x0010944c: addu $s5, $s5, $s4
label_0x109450:
    a2 = (uint64_t)t1 >> 0x20;                                  // 0x00109450: dsrl32 $a2, $t1, 0
    a1 = s5;                                                    // 0x00109454: move $a1, $s5
    a0 = s1;                                                    // 0x00109458: move $a0, $s1
    /* nop */                                                   // 0x0010945c: nop 
label_0x109460:
    v1 = *(int8_t*)(a1);                                        // 0x00109460: lb $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x00109464: daddiu $a2, $a2, -1
    v0 = *(uint8_t*)(a0);                                       // 0x00109468: lbu $v0, 0($a0)
    *(uint8_t*)(a1) = v0;                                       // 0x0010946c: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x00109470: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x00109474: sb $v1, 0($a0)
    if (a2 > 0) goto label_0x109460;                            // 0x00109478: bgtz $a2, 0x109460
    a0 = a0 + 1;                                                // 0x0010947c: addiu $a0, $a0, 1
label_0x109480:
    s5 = s5 + s4;                                               // 0x00109480: addu $s5, $s5, $s4
label_0x109484:
    s1 = s1 + s4;                                               // 0x00109484: addu $s1, $s1, $s4
label_0x109488:
    s0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x00109488: sltu $s0, $s2, $s1
    if (s0 != 0) goto label_0x1094c4;                           // 0x0010948c: bnez $s0, 0x1094c4
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00109490: lw $v1, 4($sp)
    *(vec128_t*)((sp) + 0x40) = t1;                             // 0x00109494: sq $t1, 0x40($sp)
    a1 = s6;                                                    // 0x00109498: move $a1, $s6
    *(vec128_t*)((sp) + 0x50) = t2;                             // 0x0010949c: sq $t2, 0x50($sp)
    a0 = s1;                                                    // 0x001094a0: move $a0, $s1
    /* call function at address in fp */                        // 0x001094a4: jalr $fp
    *(vec128_t*)((sp) + 0x60) = t3;                             // 0x001094a8: sq $t3, 0x60($sp)
    a1 = v0;                                                    // 0x001094ac: move $a1, $v0
    t1 = *(vec128_t*)((sp) + 0x40);                             // 0x001094b0: lq $t1, 0x40($sp)
    t2 = *(vec128_t*)((sp) + 0x50);                             // 0x001094b4: lq $t2, 0x50($sp)
    if (a1 <= 0) goto label_0x1093e8;                           // 0x001094b8: blez $a1, 0x1093e8
    t3 = *(vec128_t*)((sp) + 0x60);                             // 0x001094bc: lq $t3, 0x60($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x001094c0: lw $v1, 4($sp)
label_0x1094c4:
    v0 = (unsigned)s4 >> 3;                                     // 0x001094c4: srl $v0, $s4, 3
    a3 = (int64_t)v0 << 0x20;                                   // 0x001094c8: dsll32 $a3, $v0, 0
    s7 = (int64_t)s4 << 0x20;                                   // 0x001094cc: dsll32 $s7, $s4, 0
    goto label_0x10957c;                                        // 0x001094d0: b 0x10957c
    t0 = (v1 < 2) ? 1 : 0;                                      // 0x001094d4: slti $t0, $v1, 2
label_0x1094d8:
    if (a1 != 0) { s2 = s2 - s4; goto label_0x109578; }         // 0x001094d8: bnezl $a1, 0x109578
    /* (delay slot executed only when the branch above is taken) */  // 0x001094dc: subu $s2, $s2, $s4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x001094e0: lw $v0, 4($sp)
    a0 = 1;                                                     // 0x001094e4: addiu $a0, $zero, 1
    if (v0 != 0) goto label_0x109508;                           // 0x001094e8: bnez $v0, 0x109508
    *(uint32_t*)((sp) + 8) = a0;                                // 0x001094ec: sw $a0, 8($sp)
    v1 = *(int64_t*)(s2);                                       // 0x001094f0: ld $v1, 0($s2)
    v0 = *(int64_t*)(s3);                                       // 0x001094f4: ld $v0, 0($s3)
    *(uint64_t*)(s2) = v0;                                      // 0x001094f8: sd $v0, 0($s2)
    goto label_0x109570;                                        // 0x001094fc: b 0x109570
    *(uint64_t*)(s3) = v1;                                      // 0x00109500: sd $v1, 0($s3)
    /* nop */                                                   // 0x00109504: nop 
label_0x109508:
    if (t0 == 0) goto label_0x109540;                           // 0x00109508: beqz $t0, 0x109540
    a2 = (uint64_t)a3 >> 0x20;                                  // 0x0010950c: dsrl32 $a2, $a3, 0
    a1 = s2;                                                    // 0x00109510: move $a1, $s2
    a0 = s3;                                                    // 0x00109514: move $a0, $s3
label_0x109518:
    v1 = *(int64_t*)(a1);                                       // 0x00109518: ld $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x0010951c: daddiu $a2, $a2, -1
    v0 = *(int64_t*)(a0);                                       // 0x00109520: ld $v0, 0($a0)
    *(uint64_t*)(a1) = v0;                                      // 0x00109524: sd $v0, 0($a1)
    a1 = a1 + 8;                                                // 0x00109528: addiu $a1, $a1, 8
    *(uint64_t*)(a0) = v1;                                      // 0x0010952c: sd $v1, 0($a0)
    if (a2 > 0) goto label_0x109518;                            // 0x00109530: bgtz $a2, 0x109518
    a0 = a0 + 8;                                                // 0x00109534: addiu $a0, $a0, 8
    goto label_0x109574;                                        // 0x00109538: b 0x109574
    s3 = s3 - s4;                                               // 0x0010953c: subu $s3, $s3, $s4
label_0x109540:
    a2 = (uint64_t)s7 >> 0x20;                                  // 0x00109540: dsrl32 $a2, $s7, 0
    a1 = s2;                                                    // 0x00109544: move $a1, $s2
    a0 = s3;                                                    // 0x00109548: move $a0, $s3
    /* nop */                                                   // 0x0010954c: nop 
label_0x109550:
    v1 = *(int8_t*)(a1);                                        // 0x00109550: lb $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x00109554: daddiu $a2, $a2, -1
    v0 = *(uint8_t*)(a0);                                       // 0x00109558: lbu $v0, 0($a0)
    *(uint8_t*)(a1) = v0;                                       // 0x0010955c: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x00109560: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x00109564: sb $v1, 0($a0)
    if (a2 > 0) goto label_0x109550;                            // 0x00109568: bgtz $a2, 0x109550
    a0 = a0 + 1;                                                // 0x0010956c: addiu $a0, $a0, 1
label_0x109570:
    s3 = s3 - s4;                                               // 0x00109570: subu $s3, $s3, $s4
label_0x109574:
    s2 = s2 - s4;                                               // 0x00109574: subu $s2, $s2, $s4
label_0x109578:
    s0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x00109578: sltu $s0, $s2, $s1
label_0x10957c:
    if (s0 != 0) goto label_0x109660;                           // 0x0010957c: bnez $s0, 0x109660
    v0 = *(int32_t*)((sp) + 8);                                 // 0x00109580: lw $v0, 8($sp)
    *(vec128_t*)((sp) + 0x20) = a3;                             // 0x00109584: sq $a3, 0x20($sp)
    a1 = s6;                                                    // 0x00109588: move $a1, $s6
    *(vec128_t*)((sp) + 0x30) = t0;                             // 0x0010958c: sq $t0, 0x30($sp)
    a0 = s2;                                                    // 0x00109590: move $a0, $s2
    *(vec128_t*)((sp) + 0x40) = t1;                             // 0x00109594: sq $t1, 0x40($sp)
    *(vec128_t*)((sp) + 0x50) = t2;                             // 0x00109598: sq $t2, 0x50($sp)
    /* call function at address in fp */                        // 0x0010959c: jalr $fp
    *(vec128_t*)((sp) + 0x60) = t3;                             // 0x001095a0: sq $t3, 0x60($sp)
    a1 = v0;                                                    // 0x001095a4: move $a1, $v0
    a3 = *(vec128_t*)((sp) + 0x20);                             // 0x001095a8: lq $a3, 0x20($sp)
    t0 = *(vec128_t*)((sp) + 0x30);                             // 0x001095ac: lq $t0, 0x30($sp)
    t1 = *(vec128_t*)((sp) + 0x40);                             // 0x001095b0: lq $t1, 0x40($sp)
    t2 = *(vec128_t*)((sp) + 0x50);                             // 0x001095b4: lq $t2, 0x50($sp)
    if (a1 >= 0) goto label_0x1094d8;                           // 0x001095b8: bgez $a1, 0x1094d8
    t3 = *(vec128_t*)((sp) + 0x60);                             // 0x001095bc: lq $t3, 0x60($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x001095c0: lw $v1, 4($sp)
    if (v1 != 0) goto label_0x1095e0;                           // 0x001095c4: bnez $v1, 0x1095e0
    /* nop */                                                   // 0x001095c8: nop 
    v1 = *(int64_t*)(s1);                                       // 0x001095cc: ld $v1, 0($s1)
    v0 = *(int64_t*)(s2);                                       // 0x001095d0: ld $v0, 0($s2)
    *(uint64_t*)(s1) = v0;                                      // 0x001095d4: sd $v0, 0($s1)
    goto label_0x109648;                                        // 0x001095d8: b 0x109648
    *(uint64_t*)(s2) = v1;                                      // 0x001095dc: sd $v1, 0($s2)
label_0x1095e0:
    if (t2 == 0) goto label_0x109618;                           // 0x001095e0: beqz $t2, 0x109618
    a2 = (uint64_t)t3 >> 0x20;                                  // 0x001095e4: dsrl32 $a2, $t3, 0
    a1 = s1;                                                    // 0x001095e8: move $a1, $s1
    a0 = s2;                                                    // 0x001095ec: move $a0, $s2
label_0x1095f0:
    v1 = *(int64_t*)(a1);                                       // 0x001095f0: ld $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x001095f4: daddiu $a2, $a2, -1
    v0 = *(int64_t*)(a0);                                       // 0x001095f8: ld $v0, 0($a0)
    *(uint64_t*)(a1) = v0;                                      // 0x001095fc: sd $v0, 0($a1)
    a1 = a1 + 8;                                                // 0x00109600: addiu $a1, $a1, 8
    *(uint64_t*)(a0) = v1;                                      // 0x00109604: sd $v1, 0($a0)
    if (a2 > 0) goto label_0x1095f0;                            // 0x00109608: bgtz $a2, 0x1095f0
    a0 = a0 + 8;                                                // 0x0010960c: addiu $a0, $a0, 8
    goto label_0x10964c;                                        // 0x00109610: b 0x10964c
    a0 = 1;                                                     // 0x00109614: addiu $a0, $zero, 1
label_0x109618:
    a2 = (uint64_t)t1 >> 0x20;                                  // 0x00109618: dsrl32 $a2, $t1, 0
    a1 = s1;                                                    // 0x0010961c: move $a1, $s1
    a0 = s2;                                                    // 0x00109620: move $a0, $s2
    /* nop */                                                   // 0x00109624: nop 
label_0x109628:
    v1 = *(int8_t*)(a1);                                        // 0x00109628: lb $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x0010962c: daddiu $a2, $a2, -1
    v0 = *(uint8_t*)(a0);                                       // 0x00109630: lbu $v0, 0($a0)
    *(uint8_t*)(a1) = v0;                                       // 0x00109634: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x00109638: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x0010963c: sb $v1, 0($a0)
    if (a2 > 0) goto label_0x109628;                            // 0x00109640: bgtz $a2, 0x109628
    a0 = a0 + 1;                                                // 0x00109644: addiu $a0, $a0, 1
label_0x109648:
    a0 = 1;                                                     // 0x00109648: addiu $a0, $zero, 1
label_0x10964c:
    s1 = s1 + s4;                                               // 0x0010964c: addu $s1, $s1, $s4
    *(uint32_t*)((sp) + 8) = a0;                                // 0x00109650: sw $a0, 8($sp)
    goto label_0x109488;                                        // 0x00109654: b 0x109488
    s2 = s2 - s4;                                               // 0x00109658: subu $s2, $s2, $s4
    /* nop */                                                   // 0x0010965c: nop 
label_0x109660:
    if (v0 != 0) goto label_0x109770;                           // 0x00109660: bnez $v0, 0x109770
    a1 = s1 - s5;                                               // 0x00109664: subu $a1, $s1, $s5
    v0 = *(int32_t*)(sp);                                       // 0x00109668: lw $v0, 0($sp)
    s3 = *(int32_t*)((sp) + 0x1c);                              // 0x0010966c: lw $s3, 0x1c($sp)
    v0 = lo = (uint64_t)v0 * s4; hi = high32;                   // 0x00109670: mult $v0, $v0, $s4
    v1 = v0 + s6;                                               // 0x00109674: addu $v1, $v0, $s6
    v0 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x00109678: sltu $v0, $s3, $v1
    if (v0 == 0) { s0 = *(int64_t*)((sp) + 0x70); goto label_0x109908; }  // 0x0010967c: beqzl $v0, 0x109908
    /* (delay slot executed only when the branch above is taken) */  // 0x00109680: ld $s0, 0x70($sp)
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x00109684: sw $v1, 0x14($sp)
    v0 = (unsigned)s4 >> 3;                                     // 0x00109688: srl $v0, $s4, 3
    v1 = *(int32_t*)((sp) + 4);                                 // 0x0010968c: lw $v1, 4($sp)
    s7 = (int64_t)v0 << 0x20;                                   // 0x00109690: dsll32 $s7, $v0, 0
    s2 = (int64_t)s4 << 0x20;                                   // 0x00109694: dsll32 $s2, $s4, 0
    s5 = (v1 < 2) ? 1 : 0;                                      // 0x00109698: slti $s5, $v1, 2
    goto label_0x10972c;                                        // 0x0010969c: b 0x10972c
    s0 = s3;                                                    // 0x001096a0: move $s0, $s3
    /* nop */                                                   // 0x001096a4: nop 
label_0x1096a8:
    if (a0 != 0) goto label_0x1096c8;                           // 0x001096a8: bnez $a0, 0x1096c8
    /* nop */                                                   // 0x001096ac: nop 
    v1 = *(int64_t*)(s0);                                       // 0x001096b0: ld $v1, 0($s0)
    v0 = *(int64_t*)(s1);                                       // 0x001096b4: ld $v0, 0($s1)
    *(uint64_t*)(s0) = v0;                                      // 0x001096b8: sd $v0, 0($s0)
    goto label_0x109728;                                        // 0x001096bc: b 0x109728
    *(uint64_t*)(s1) = v1;                                      // 0x001096c0: sd $v1, 0($s1)
    /* nop */                                                   // 0x001096c4: nop 
label_0x1096c8:
    if (s5 == 0) goto label_0x109700;                           // 0x001096c8: beqz $s5, 0x109700
    a0 = s0;                                                    // 0x001096cc: move $a0, $s0
    a1 = (uint64_t)s7 >> 0x20;                                  // 0x001096d0: dsrl32 $a1, $s7, 0
    a2 = s1;                                                    // 0x001096d4: move $a2, $s1
label_0x1096d8:
    v1 = *(int64_t*)(a0);                                       // 0x001096d8: ld $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x001096dc: daddiu $a1, $a1, -1
    v0 = *(int64_t*)(a2);                                       // 0x001096e0: ld $v0, 0($a2)
    *(uint64_t*)(a0) = v0;                                      // 0x001096e4: sd $v0, 0($a0)
    a0 = a0 + 8;                                                // 0x001096e8: addiu $a0, $a0, 8
    *(uint64_t*)(a2) = v1;                                      // 0x001096ec: sd $v1, 0($a2)
    if (a1 > 0) goto label_0x1096d8;                            // 0x001096f0: bgtz $a1, 0x1096d8
    a2 = a2 + 8;                                                // 0x001096f4: addiu $a2, $a2, 8
    goto label_0x10972c;                                        // 0x001096f8: b 0x10972c
    s0 = s1;                                                    // 0x001096fc: move $s0, $s1
label_0x109700:
    a1 = (uint64_t)s2 >> 0x20;                                  // 0x00109700: dsrl32 $a1, $s2, 0
    a2 = s1;                                                    // 0x00109704: move $a2, $s1
label_0x109708:
    v1 = *(int8_t*)(a0);                                        // 0x00109708: lb $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x0010970c: daddiu $a1, $a1, -1
    v0 = *(uint8_t*)(a2);                                       // 0x00109710: lbu $v0, 0($a2)
    *(uint8_t*)(a0) = v0;                                       // 0x00109714: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x00109718: addiu $a0, $a0, 1
    *(uint8_t*)(a2) = v1;                                       // 0x0010971c: sb $v1, 0($a2)
    if (a1 > 0) goto label_0x109708;                            // 0x00109720: bgtz $a1, 0x109708
    a2 = a2 + 1;                                                // 0x00109724: addiu $a2, $a2, 1
label_0x109728:
    s0 = s1;                                                    // 0x00109728: move $s0, $s1
label_0x10972c:
    v0 = ((unsigned)s6 < (unsigned)s0) ? 1 : 0;                 // 0x0010972c: sltu $v0, $s6, $s0
    if (v0 == 0) goto label_0x109754;                           // 0x00109730: beqz $v0, 0x109754
    v1 = *(int32_t*)((sp) + 0x14);                              // 0x00109734: lw $v1, 0x14($sp)
    s1 = s0 - s4;                                               // 0x00109738: subu $s1, $s0, $s4
    a1 = s0;                                                    // 0x0010973c: move $a1, $s0
    /* call function at address in fp */                        // 0x00109740: jalr $fp
    a0 = s1;                                                    // 0x00109744: move $a0, $s1
    if (v0 > 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x1096a8; }  // 0x00109748: bgtzl $v0, 0x1096a8
    /* (delay slot executed only when the branch above is taken) */  // 0x0010974c: lw $a0, 4($sp)
    v1 = *(int32_t*)((sp) + 0x14);                              // 0x00109750: lw $v1, 0x14($sp)
label_0x109754:
    s3 = s3 + s4;                                               // 0x00109754: addu $s3, $s3, $s4
    v0 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x00109758: sltu $v0, $s3, $v1
    if (v0 != 0) { s0 = s3; goto label_0x10972c; }              // 0x0010975c: bnezl $v0, 0x10972c
    /* (delay slot executed only when the branch above is taken) */  // 0x00109760: move $s0, $s3
    goto label_0x109908;                                        // 0x00109764: b 0x109908
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x00109768: ld $s0, 0x70($sp)
    /* nop */                                                   // 0x0010976c: nop 
label_0x109770:
    v0 = s5 - s6;                                               // 0x00109770: subu $v0, $s5, $s6
    v1 = (v0 < a1) ? 1 : 0;                                     // 0x00109774: slt $v1, $v0, $a1
    a3 = a1;                                                    // 0x00109778: move $a3, $a1
    if (v1 != 0) a1 = v0;                                       // 0x0010977c: movn $a1, $v0, $v1
    v0 = *(int32_t*)(sp);                                       // 0x00109780: lw $v0, 0($sp)
    v0 = lo = (uint64_t)v0 * s4; hi = high32;                   // 0x00109784: mult $v0, $v0, $s4
    if (a1 <= 0) goto label_0x109810;                           // 0x00109788: blez $a1, 0x109810
    s5 = v0 + s6;                                               // 0x0010978c: addu $s5, $v0, $s6
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00109790: lw $v1, 4($sp)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x00109794: slti $v0, $v1, 2
    if (v0 == 0) goto label_0x1097e0;                           // 0x00109798: beqz $v0, 0x1097e0
    v1 = s1 - a1;                                               // 0x0010979c: subu $v1, $s1, $a1
    v0 = (unsigned)a1 >> 3;                                     // 0x001097a0: srl $v0, $a1, 3
    a2 = v1;                                                    // 0x001097a4: move $a2, $v1
    v0 = (int64_t)v0 << 0x20;                                   // 0x001097a8: dsll32 $v0, $v0, 0
    a0 = s6;                                                    // 0x001097ac: move $a0, $s6
    a1 = (uint64_t)v0 >> 0x20;                                  // 0x001097b0: dsrl32 $a1, $v0, 0
    /* nop */                                                   // 0x001097b4: nop 
label_0x1097b8:
    v1 = *(int64_t*)(a0);                                       // 0x001097b8: ld $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x001097bc: daddiu $a1, $a1, -1
    v0 = *(int64_t*)(a2);                                       // 0x001097c0: ld $v0, 0($a2)
    *(uint64_t*)(a0) = v0;                                      // 0x001097c4: sd $v0, 0($a0)
    a0 = a0 + 8;                                                // 0x001097c8: addiu $a0, $a0, 8
    *(uint64_t*)(a2) = v1;                                      // 0x001097cc: sd $v1, 0($a2)
    if (a1 > 0) goto label_0x1097b8;                            // 0x001097d0: bgtz $a1, 0x1097b8
    a2 = a2 + 8;                                                // 0x001097d4: addiu $a2, $a2, 8
    goto label_0x109814;                                        // 0x001097d8: b 0x109814
    v1 = s5 - s3;                                               // 0x001097dc: subu $v1, $s5, $s3
label_0x1097e0:
    v0 = (int64_t)a1 << 0x20;                                   // 0x001097e0: dsll32 $v0, $a1, 0
    a2 = v1;                                                    // 0x001097e4: move $a2, $v1
    a1 = (uint64_t)v0 >> 0x20;                                  // 0x001097e8: dsrl32 $a1, $v0, 0
    a0 = s6;                                                    // 0x001097ec: move $a0, $s6
label_0x1097f0:
    v1 = *(int8_t*)(a0);                                        // 0x001097f0: lb $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x001097f4: daddiu $a1, $a1, -1
    v0 = *(uint8_t*)(a2);                                       // 0x001097f8: lbu $v0, 0($a2)
    *(uint8_t*)(a0) = v0;                                       // 0x001097fc: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x00109800: addiu $a0, $a0, 1
    *(uint8_t*)(a2) = v1;                                       // 0x00109804: sb $v1, 0($a2)
    if (a1 > 0) goto label_0x1097f0;                            // 0x00109808: bgtz $a1, 0x1097f0
    a2 = a2 + 1;                                                // 0x0010980c: addiu $a2, $a2, 1
label_0x109810:
    v1 = s5 - s3;                                               // 0x00109810: subu $v1, $s5, $s3
label_0x109814:
    s0 = s3 - s2;                                               // 0x00109814: subu $s0, $s3, $s2
    a1 = v1 - s4;                                               // 0x00109818: subu $a1, $v1, $s4
    v0 = ((unsigned)s0 < (unsigned)a1) ? 1 : 0;                 // 0x0010981c: sltu $v0, $s0, $a1
    if (v0 != 0) a1 = s0;                                       // 0x00109820: movn $a1, $s0, $v0
    if (a1 <= 0) { a1 = a3; goto label_0x1098ac; }              // 0x00109824: blezl $a1, 0x1098ac
    /* (delay slot executed only when the branch above is taken) */  // 0x00109828: move $a1, $a3
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0010982c: lw $a0, 4($sp)
    v0 = (a0 < 2) ? 1 : 0;                                      // 0x00109830: slti $v0, $a0, 2
    if (v0 == 0) goto label_0x109878;                           // 0x00109834: beqz $v0, 0x109878
    v1 = s5 - a1;                                               // 0x00109838: subu $v1, $s5, $a1
    v0 = (unsigned)a1 >> 3;                                     // 0x0010983c: srl $v0, $a1, 3
    a0 = s1;                                                    // 0x00109840: move $a0, $s1
    v0 = (int64_t)v0 << 0x20;                                   // 0x00109844: dsll32 $v0, $v0, 0
    a2 = v1;                                                    // 0x00109848: move $a2, $v1
    a1 = (uint64_t)v0 >> 0x20;                                  // 0x0010984c: dsrl32 $a1, $v0, 0
label_0x109850:
    v1 = *(int64_t*)(a0);                                       // 0x00109850: ld $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x00109854: daddiu $a1, $a1, -1
    v0 = *(int64_t*)(a2);                                       // 0x00109858: ld $v0, 0($a2)
    *(uint64_t*)(a0) = v0;                                      // 0x0010985c: sd $v0, 0($a0)
    a0 = a0 + 8;                                                // 0x00109860: addiu $a0, $a0, 8
    *(uint64_t*)(a2) = v1;                                      // 0x00109864: sd $v1, 0($a2)
    if (a1 > 0) goto label_0x109850;                            // 0x00109868: bgtz $a1, 0x109850
    a2 = a2 + 8;                                                // 0x0010986c: addiu $a2, $a2, 8
    goto label_0x1098ac;                                        // 0x00109870: b 0x1098ac
    a1 = a3;                                                    // 0x00109874: move $a1, $a3
label_0x109878:
    v0 = (int64_t)a1 << 0x20;                                   // 0x00109878: dsll32 $v0, $a1, 0
    a0 = s1;                                                    // 0x0010987c: move $a0, $s1
    a1 = (uint64_t)v0 >> 0x20;                                  // 0x00109880: dsrl32 $a1, $v0, 0
    a2 = v1;                                                    // 0x00109884: move $a2, $v1
label_0x109888:
    v1 = *(int8_t*)(a0);                                        // 0x00109888: lb $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x0010988c: daddiu $a1, $a1, -1
    v0 = *(uint8_t*)(a2);                                       // 0x00109890: lbu $v0, 0($a2)
    *(uint8_t*)(a0) = v0;                                       // 0x00109894: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x00109898: addiu $a0, $a0, 1
    *(uint8_t*)(a2) = v1;                                       // 0x0010989c: sb $v1, 0($a2)
    if (a1 > 0) goto label_0x109888;                            // 0x001098a0: bgtz $a1, 0x109888
    a2 = a2 + 1;                                                // 0x001098a4: addiu $a2, $a2, 1
    a1 = a3;                                                    // 0x001098a8: move $a1, $a3
label_0x1098ac:
    v0 = ((unsigned)s4 < (unsigned)a1) ? 1 : 0;                 // 0x001098ac: sltu $v0, $s4, $a1
    if (v0 == 0) { a1 = s0; goto label_0x1098e0; }              // 0x001098b0: beqzl $v0, 0x1098e0
    /* (delay slot executed only when the branch above is taken) */  // 0x001098b4: move $a1, $s0
    lo = (unsigned)a1 / (unsigned)s4; hi = (unsigned)a1 % (unsigned)s4;  // 0x001098b8: divu $zero, $a1, $s4
    a0 = s6;                                                    // 0x001098bc: move $a0, $s6
    a2 = s4;                                                    // 0x001098c0: move $a2, $s4
    a3 = fp;                                                    // 0x001098c4: move $a3, $fp
    if (s4 == 0) { /* break (trap) */ goto label_0x1098d0; }    // 0x001098c8: beqzl $s4, 0x1098d0
    /* (delay slot executed only when the branch above is taken) */  // 0x001098cc: break 0, 7
label_0x1098d0:
    a1 = lo;                                                    // 0x001098d0: mflo $a1
    func_00108f48();  // 108f48                                 // 0x001098d4: jal 0x108f48
    /* nop */                                                   // 0x001098d8: nop 
    a1 = s0;                                                    // 0x001098dc: move $a1, $s0
label_0x1098e0:
    v0 = ((unsigned)s4 < (unsigned)a1) ? 1 : 0;                 // 0x001098e0: sltu $v0, $s4, $a1
    if (v0 == 0) goto label_0x109908;                           // 0x001098e4: beqz $v0, 0x109908
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x001098e8: ld $s0, 0x70($sp)
    lo = (unsigned)a1 / (unsigned)s4; hi = (unsigned)a1 % (unsigned)s4;  // 0x001098ec: divu $zero, $a1, $s4
    if (s4 == 0) { /* break (trap) */ goto label_0x1098f8; }    // 0x001098f0: beqzl $s4, 0x1098f8
    /* (delay slot executed only when the branch above is taken) */  // 0x001098f4: break 0, 7
label_0x1098f8:
    s6 = s5 - a1;                                               // 0x001098f8: subu $s6, $s5, $a1
    v0 = lo;                                                    // 0x001098fc: mflo $v0
    goto label_0x108f84;                                        // 0x00109900: b 0x108f84
    *(uint32_t*)(sp) = v0;                                      // 0x00109904: sw $v0, 0($sp)
label_0x109908:
    s1 = *(int64_t*)((sp) + 0x78);                              // 0x00109908: ld $s1, 0x78($sp)
    s2 = *(int64_t*)((sp) + 0x80);                              // 0x0010990c: ld $s2, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x88);                              // 0x00109910: ld $s3, 0x88($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x00109914: ld $s4, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x98);                              // 0x00109918: ld $s5, 0x98($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x0010991c: ld $s6, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0xa8);                              // 0x00109920: ld $s7, 0xa8($sp)
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x00109924: ld $fp, 0xb0($sp)
    ra = *(int64_t*)((sp) + 0xb8);                              // 0x00109928: ld $ra, 0xb8($sp)
    return;                                                     // 0x0010992c: jr $ra
    sp = sp + 0xc0;                                             // 0x00109930: addiu $sp, $sp, 0xc0
}