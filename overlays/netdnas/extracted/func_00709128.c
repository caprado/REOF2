void func_00709128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)(a3);                                       // 0x00709128: lw $t1, 0($a3)
    t3 = a1;                                                    // 0x0070912c: move $t3, $a1
    t2 = a0;                                                    // 0x00709130: move $t2, $a0
    t8 = 0;                                                     // 0x00709134: move $t8, $zero
    v0 = ((unsigned)t1 < (unsigned)a2) ? 1 : 0;                 // 0x00709138: sltu $v0, $t1, $a2
    a1 = 0;                                                     // 0x0070913c: move $a1, $zero
    if (v0 == 0) goto label_0x7091c0;                           // 0x00709140: beqz $v0, 0x7091c0
    t4 = t1;                                                    // 0x00709144: move $t4, $t1
    t5 = 0x2b;                                                  // 0x00709148: addiu $t5, $zero, 0x2b
    t6 = 0x2d;                                                  // 0x0070914c: addiu $t6, $zero, 0x2d
    t7 = 0x5a;                                                  // 0x00709150: addiu $t7, $zero, 0x5a
    v1 = t3 + t1;                                               // 0x00709154: addu $v1, $t3, $t1
label_0x709158:
    a0 = *(uint8_t*)(v1);                                       // 0x00709158: lbu $a0, 0($v1)
    v0 = a0 + 0xd0;                                             // 0x0070915c: addiu $v0, $a0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00709160: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00709164: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x709190;                           // 0x00709168: beqz $v0, 0x709190
    v0 = a0 & 0xff;                                             // 0x0070916c: andi $v0, $a0, 0xff
    v0 = a1 << 2;                                               // 0x00709170: sll $v0, $a1, 2
    v1 = a0 & 0xff;                                             // 0x00709174: andi $v1, $a0, 0xff
    v0 = v0 + a1;                                               // 0x00709178: addu $v0, $v0, $a1
    v1 = v1 + -0x30;                                            // 0x0070917c: addiu $v1, $v1, -0x30
    v0 = v0 << 1;                                               // 0x00709180: sll $v0, $v0, 1
    goto label_0x7091b0;                                        // 0x00709184: b 0x7091b0
    a1 = v0 + v1;                                               // 0x00709188: addu $a1, $v0, $v1
    /* nop */                                                   // 0x0070918c: nop 
label_0x709190:
    if (v0 == t5) { a0 = t1 - t4; goto label_0x7091c4; }        // 0x00709190: beql $v0, $t5, 0x7091c4
    /* (delay slot executed only when the branch above is taken) */  // 0x00709194: subu $a0, $t1, $t4
    if (v0 == t6) { a0 = t1 - t4; goto label_0x7091c4; }        // 0x00709198: beql $v0, $t6, 0x7091c4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070919c: subu $a0, $t1, $t4
    if (v0 == t7) goto label_0x7091c0;                          // 0x007091a0: beq $v0, $t7, 0x7091c0
    v0 = 0x804;                                                 // 0x007091a4: addiu $v0, $zero, 0x804
label_0x7091a8:
    return;                                                     // 0x007091a8: jr $ra
    /* nop */                                                   // 0x007091ac: nop 
label_0x7091b0:
    t1 = t1 + 1;                                                // 0x007091b0: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)a2) ? 1 : 0;                 // 0x007091b4: sltu $v0, $t1, $a2
    if (v0 != 0) goto label_0x709158;                           // 0x007091b8: bnez $v0, 0x709158
    v1 = t3 + t1;                                               // 0x007091bc: addu $v1, $t3, $t1
label_0x7091c0:
    a0 = t1 - t4;                                               // 0x007091c0: subu $a0, $t1, $t4
label_0x7091c4:
    v1 = ((unsigned)a0 < (unsigned)7) ? 1 : 0;                  // 0x007091c4: sltiu $v1, $a0, 7
    if (v1 == 0) goto label_0x7091a8;                           // 0x007091c8: beqz $v1, 0x7091a8
    v0 = 0x804;                                                 // 0x007091cc: addiu $v0, $zero, 0x804
    v0 = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x007091d0: sltiu $v0, $a0, 6
    if (v0 == 0) goto label_0x709200;                           // 0x007091d4: beqz $v0, 0x709200
    v0 = 2;                                                     // 0x007091d8: addiu $v0, $zero, 2
    /* nop */                                                   // 0x007091dc: nop 
label_0x7091e0:
    v0 = a1 << 2;                                               // 0x007091e0: sll $v0, $a1, 2
    a0 = a0 + 1;                                                // 0x007091e4: addiu $a0, $a0, 1
    v0 = v0 + a1;                                               // 0x007091e8: addu $v0, $v0, $a1
    v1 = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x007091ec: sltiu $v1, $a0, 6
    /* nop */                                                   // 0x007091f0: nop 
    if (v1 != 0) goto label_0x7091e0;                           // 0x007091f4: bnez $v1, 0x7091e0
    a1 = v0 << 1;                                               // 0x007091f8: sll $a1, $v0, 1
    v0 = 2;                                                     // 0x007091fc: addiu $v0, $zero, 2
label_0x709200:
    if (t0 == v0) goto label_0x709298;                          // 0x00709200: beq $t0, $v0, 0x709298
    *(uint32_t*)(a3) = t1;                                      // 0x00709204: sw $t1, 0($a3)
    v0 = ((unsigned)t0 < (unsigned)3) ? 1 : 0;                  // 0x00709208: sltiu $v0, $t0, 3
    if (v0 == 0) goto label_0x709228;                           // 0x0070920c: beqz $v0, 0x709228
    v0 = 3;                                                     // 0x00709210: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x00709214: addiu $v0, $zero, 1
    if (t0 == v0) { v0 = 0xf << 16; goto label_0x709238; }      // 0x00709218: beql $t0, $v0, 0x709238
    /* (delay slot executed only when the branch above is taken) */  // 0x0070921c: lui $v0, 0xf
    goto label_0x7092f4;                                        // 0x00709220: b 0x7092f4
    t8 = 0x804;                                                 // 0x00709224: addiu $t8, $zero, 0x804
label_0x709228:
    if (t0 == v0) { *(uint32_t*)((t2) + 0xc) = a1; goto label_0x7092f4; }  // 0x00709228: beql $t0, $v0, 0x7092f4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070922c: sw $a1, 0xc($t2)
    goto label_0x7092f4;                                        // 0x00709230: b 0x7092f4
    t8 = 0x804;                                                 // 0x00709234: addiu $t8, $zero, 0x804
label_0x709238:
    a0 = 0xe10;                                                 // 0x00709238: addiu $a0, $zero, 0xe10
    v0 = 0x000f4240;  // v0 | 0x4240                            // 0x0070923c: ori $v0, $v0, 0x4240
    v1 = 0x3c;                                                  // 0x00709240: addiu $v1, $zero, 0x3c
    lo = (unsigned)a1 / (unsigned)v0; hi = (unsigned)a1 % (unsigned)v0;  // 0x00709244: divu $zero, $a1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x709250; }    // 0x00709248: beqzl $v0, 0x709250
    /* (delay slot executed only when the branch above is taken) */  // 0x0070924c: break 0, 7
label_0x709250:
    a2 = 0x3c;                                                  // 0x00709250: addiu $a2, $zero, 0x3c
    a1 = hi;                                                    // 0x00709254: mfhi $a1
    lo = (uint64_t)a1 * a0; hi = high32;                        // 0x00709258: multu $a1, $a0
    v0 = lo;                                                    // 0x0070925c: mflo $v0
    a0 = hi;                                                    // 0x00709260: mfhi $a0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00709264: dsll32 $v0, $v0, 0
    a0 = (int64_t)a0 << 0x20;                                   // 0x00709268: dsll32 $a0, $a0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x0070926c: dsrl32 $v0, $v0, 0
    a0 = a0 | v0;                                               // 0x00709270: or $a0, $a0, $v0
    a1 = (int64_t)a0 << 0x20;                                   // 0x00709274: dsll32 $a1, $a0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x00709278: dsra32 $a1, $a1, 0
    lo = (unsigned)a1 / (unsigned)v1; hi = (unsigned)a1 % (unsigned)v1;  // 0x0070927c: divu $zero, $a1, $v1
    v1 = lo;                                                    // 0x00709280: mflo $v1
    v0 = hi;                                                    // 0x00709284: mfhi $v0
    *(uint16_t*)((t2) + 8) = v1;                                // 0x00709288: sh $v1, 8($t2)
    goto label_0x7092f4;                                        // 0x0070928c: b 0x7092f4
    *(uint16_t*)((t2) + 0xa) = v0;                              // 0x00709290: sh $v0, 0xa($t2)
    /* nop */                                                   // 0x00709294: nop 
label_0x709298:
    v0 = 0xf << 16;                                             // 0x00709298: lui $v0, 0xf
    v1 = 0x3c;                                                  // 0x0070929c: addiu $v1, $zero, 0x3c
    v0 = 0x000f4240;  // v0 | 0x4240                            // 0x007092a0: ori $v0, $v0, 0x4240
    a0 = 0x3c;                                                  // 0x007092a4: addiu $a0, $zero, 0x3c
    lo = (unsigned)a1 / (unsigned)v0; hi = (unsigned)a1 % (unsigned)v0;  // 0x007092a8: divu $zero, $a1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x7092b4; }    // 0x007092ac: beqzl $v0, 0x7092b4
    /* (delay slot executed only when the branch above is taken) */  // 0x007092b0: break 0, 7
label_0x7092b4:
    a2 = 0x3c;                                                  // 0x007092b4: addiu $a2, $zero, 0x3c
    a1 = hi;                                                    // 0x007092b8: mfhi $a1
    lo = (uint64_t)a1 * v1; hi = high32;                        // 0x007092bc: multu $a1, $v1
    a0 = lo;                                                    // 0x007092c0: mflo $a0
    v0 = hi;                                                    // 0x007092c4: mfhi $v0
    a0 = (int64_t)a0 << 0x20;                                   // 0x007092c8: dsll32 $a0, $a0, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x007092cc: dsll32 $v0, $v0, 0
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x007092d0: dsrl32 $a0, $a0, 0
    v0 = v0 | a0;                                               // 0x007092d4: or $v0, $v0, $a0
    a1 = (int64_t)v0 << 0x20;                                   // 0x007092d8: dsll32 $a1, $v0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x007092dc: dsra32 $a1, $a1, 0
    lo = (unsigned)a1 / (unsigned)v1; hi = (unsigned)a1 % (unsigned)v1;  // 0x007092e0: divu $zero, $a1, $v1
    v1 = lo;                                                    // 0x007092e4: mflo $v1
    a0 = hi;                                                    // 0x007092e8: mfhi $a0
    *(uint16_t*)((t2) + 0xa) = v1;                              // 0x007092ec: sh $v1, 0xa($t2)
    *(uint32_t*)((t2) + 0xc) = a0;                              // 0x007092f0: sw $a0, 0xc($t2)
label_0x7092f4:
    return;                                                     // 0x007092f4: jr $ra
    v0 = t8;                                                    // 0x007092f8: move $v0, $t8
}