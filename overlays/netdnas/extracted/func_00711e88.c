void func_00711e88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00711e88: addiu $sp, $sp, -0x80
    v0 = 0x20c;                                                 // 0x00711e8c: addiu $v0, $zero, 0x20c
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x00711e90: sd $s3, 0x48($sp)
    s3 = a1;                                                    // 0x00711e94: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00711e98: sd $s4, 0x50($sp)
    s4 = a0;                                                    // 0x00711e9c: move $s4, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x00711ea0: sd $s6, 0x60($sp)
    s6 = t0;                                                    // 0x00711ea4: move $s6, $t0
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x00711ea8: sd $s7, 0x68($sp)
    s7 = a2;                                                    // 0x00711eac: move $s7, $a2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00711eb0: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x00711eb4: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00711eb8: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x00711ebc: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x00711ec0: sd $fp, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x00711ec4: sd $ra, 0x78($sp)
    *(uint32_t*)((sp) + 0x20) = a3;                             // 0x00711ec8: sw $a3, 0x20($sp)
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x00711ecc: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = 0;                              // 0x00711ed0: sw $zero, 0x1c($sp)
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x00711ed4: sw $zero, 0x24($sp)
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x00711ed8: sw $zero, 0x10($sp)
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x00711edc: sw $zero, 0x28($sp)
    if (s3 == 0) goto label_0x71215c;                           // 0x00711ee0: beqz $s3, 0x71215c
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x00711ee4: sw $zero, 0x14($sp)
    v1 = *(int32_t*)(s3);                                       // 0x00711ee8: lw $v1, 0($s3)
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x30); goto label_0x712160; }  // 0x00711eec: bnezl $v1, 0x712160
    /* (delay slot executed only when the branch above is taken) */  // 0x00711ef0: ld $s0, 0x30($sp)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x00711ef4: lw $v1, 0x20($sp)
    /* call function at address in v1 */                        // 0x00711ef8: jalr $v1
    a0 = sp + 0x10;                                             // 0x00711efc: addiu $a0, $sp, 0x10
    v1 = 2;                                                     // 0x00711f00: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x711f68;                          // 0x00711f04: beq $v0, $v1, 0x711f68
    v0 = 0x205;                                                 // 0x00711f08: addiu $v0, $zero, 0x205
    goto label_0x712160;                                        // 0x00711f0c: b 0x712160
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00711f10: ld $s0, 0x30($sp)
    /* nop */                                                   // 0x00711f14: nop 
label_0x711f18:
    a1 = sp + 0x14;                                             // 0x00711f18: addiu $a1, $sp, 0x14
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x00711f1c: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x00711f20: jalr $v0
    a0 = *(int32_t*)((sp) + 0x1c);                              // 0x00711f24: lw $a0, 0x1c($sp)
    if (v0 == 0) goto label_0x711f40;                           // 0x00711f28: beqz $v0, 0x711f40
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x00711f2c: sw $v0, 0x28($sp)
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x00711f30: lw $v1, 0x28($sp)
    v0 = 0x20b;                                                 // 0x00711f34: addiu $v0, $zero, 0x20b
    if (v1 != v0) goto label_0x711fa8;                          // 0x00711f38: bne $v1, $v0, 0x711fa8
    s0 = *(int32_t*)((sp) + 0x28);                              // 0x00711f3c: lw $s0, 0x28($sp)
label_0x711f40:
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x00711f40: lw $a2, 0x10($sp)
    a0 = s4;                                                    // 0x00711f44: move $a0, $s4
    a1 = s7;                                                    // 0x00711f48: move $a1, $s7
    func_00711db0();  // 711db0                                 // 0x00711f4c: jal 0x711db0
    a3 = sp + 0x18;                                             // 0x00711f50: addiu $a3, $sp, 0x18
    s0 = 0x221;                                                 // 0x00711f54: addiu $s0, $zero, 0x221
    if (v0 == 0) goto label_0x711fa8;                           // 0x00711f58: beqz $v0, 0x711fa8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00711f5c: sw $v0, 0x24($sp)
    goto label_0x711fa8;                                        // 0x00711f60: b 0x711fa8
    s0 = 0;                                                     // 0x00711f64: move $s0, $zero
label_0x711f68:
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x00711f68: lw $a0, 0x10($sp)
    a1 = 0;                                                     // 0x00711f6c: move $a1, $zero
    v1 = *(int32_t*)(a0);                                       // 0x00711f70: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x00711f74: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x00711f78: jalr $v0
    a2 = s6;                                                    // 0x00711f7c: move $a2, $s6
    s0 = v0;                                                    // 0x00711f80: move $s0, $v0
    if (s0 != 0) goto label_0x711fb0;                           // 0x00711f84: bnez $s0, 0x711fb0
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00711f88: lw $v1, 0x10($sp)
    a0 = sp + 0x1c;                                             // 0x00711f8c: addiu $a0, $sp, 0x1c
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x00711f90: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x00711f94: jalr $v0
    a1 = s6;                                                    // 0x00711f98: move $a1, $s6
    s0 = v0;                                                    // 0x00711f9c: move $s0, $v0
    if (s0 == 0) goto label_0x711f18;                           // 0x00711fa0: beqz $s0, 0x711f18
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00711fa4: lw $v1, 0x10($sp)
label_0x711fa8:
    if (s0 == 0) goto label_0x712118;                           // 0x00711fa8: beqz $s0, 0x712118
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x00711fac: lw $v1, 0x10($sp)
label_0x711fb0:
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x00711fb0: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x00711fb4: jalr $v0
    a0 = *(int32_t*)((sp) + 0x1c);                              // 0x00711fb8: lw $a0, 0x1c($sp)
    goto label_0x71215c;                                        // 0x00711fbc: b 0x71215c
    v0 = s0;                                                    // 0x00711fc0: move $v0, $s0
    /* nop */                                                   // 0x00711fc4: nop 
label_0x711fc8:
    a2 = s4;                                                    // 0x00711fc8: move $a2, $s4
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x00711fcc: lw $a1, 0x18($sp)
    v0 = *(int32_t*)(s3);                                       // 0x00711fd0: lw $v0, 0($s3)
    a1 = v1 + a1;                                               // 0x00711fd4: addu $a1, $v1, $a1
    a3 = *(int32_t*)((sp) + 0x10);                              // 0x00711fd8: lw $a3, 0x10($sp)
    v1 = a1 << 2;                                               // 0x00711fdc: sll $v1, $a1, 2
    v0 = v0 + v1;                                               // 0x00711fe0: addu $v0, $v0, $v1
    s1 = *(int32_t*)((v0) + -8);                                // 0x00711fe4: lw $s1, -8($v0)
    func_00711b70();  // 711b70                                 // 0x00711fe8: jal 0x711b70
    a0 = s1;                                                    // 0x00711fec: move $a0, $s1
    s0 = v0;                                                    // 0x00711ff0: move $s0, $v0
    if (s0 != 0) goto label_0x71214c;                           // 0x00711ff4: bnez $s0, 0x71214c
    s2 = 0;                                                     // 0x00711ff8: move $s2, $zero
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x00711ffc: lw $v0, 0x10($s1)
    s1 = 0;                                                     // 0x00712000: move $s1, $zero
    a3 = *(int32_t*)(s4);                                       // 0x00712004: lw $a3, 0($s4)
    if (a3 == 0) goto label_0x7120c4;                           // 0x00712008: beqz $a3, 0x7120c4
    fp = *(int32_t*)((v0) + 0x10);                              // 0x0071200c: lw $fp, 0x10($v0)
    s5 = 0x74 << 16;                                            // 0x00712010: lui $s5, 0x74
    v1 = *(int32_t*)(a3);                                       // 0x00712014: lw $v1, 0($a3)
    v0 = 0x00746780;  // s5 + 0x6780                            // 0x00712018: addiu $v0, $s5, 0x6780
    if (v1 == v0) goto label_0x7120c4;                          // 0x0071201c: beq $v1, $v0, 0x7120c4
    /* nop */                                                   // 0x00712020: nop 
    a0 = 0;                                                     // 0x00712024: move $a0, $zero
    v1 = a0 + s4;                                               // 0x00712028: addu $v1, $a0, $s4
    /* nop */                                                   // 0x0071202c: nop 
label_0x712030:
    a0 = *(int32_t*)(s3);                                       // 0x00712030: lw $a0, 0($s3)
    a1 = *(int32_t*)(v1);                                       // 0x00712034: lw $a1, 0($v1)
    v0 = s1 << 2;                                               // 0x00712038: sll $v0, $s1, 2
    v0 = v0 + a0;                                               // 0x0071203c: addu $v0, $v0, $a0
    s1 = s1 + 1;                                                // 0x00712040: addiu $s1, $s1, 1
    *(uint32_t*)(v0) = a1;                                      // 0x00712044: sw $a1, 0($v0)
    v1 = s1 << 2;                                               // 0x00712048: sll $v1, $s1, 2
    t4 = fp + v1;                                               // 0x0071204c: addu $t4, $fp, $v1
    v1 = *(int32_t*)(a3);                                       // 0x00712050: lw $v1, 0($a3)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x00712054: lw $v0, 0x10($sp)
    if (v1 != v0) goto label_0x712098;                          // 0x00712058: bne $v1, $v0, 0x712098
    a2 = s1;                                                    // 0x0071205c: move $a2, $s1
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x00712060: lw $a1, 0x18($sp)
    t1 = s7;                                                    // 0x00712064: move $t1, $s7
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x00712068: lw $v0, 0x24($sp)
    t3 = s6;                                                    // 0x0071206c: move $t3, $s6
    a0 = *(int32_t*)(s3);                                       // 0x00712070: lw $a0, 0($s3)
    t0 = *(int32_t*)((sp) + 0x28);                              // 0x00712074: lw $t0, 0x28($sp)
    a1 = v0 + a1;                                               // 0x00712078: addu $a1, $v0, $a1
    t2 = *(int32_t*)((sp) + 0x20);                              // 0x0071207c: lw $t2, 0x20($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x00712080: sw $v1, 0($sp)
    func_007119d0();  // 7119d0                                 // 0x00712084: jal 0x7119d0
    *(uint32_t*)((sp) + 8) = t4;                                // 0x00712088: sw $t4, 8($sp)
    s0 = v0;                                                    // 0x0071208c: move $s0, $v0
    if (s0 != 0) goto label_0x71214c;                           // 0x00712090: bnez $s0, 0x71214c
    s1 = s1 + 1;                                                // 0x00712094: addiu $s1, $s1, 1
label_0x712098:
    s2 = s2 + 1;                                                // 0x00712098: addiu $s2, $s2, 1
    v0 = s2 << 2;                                               // 0x0071209c: sll $v0, $s2, 2
    a0 = v0;                                                    // 0x007120a0: move $a0, $v0
    v1 = a0 + s4;                                               // 0x007120a4: addu $v1, $a0, $s4
    v0 = *(int32_t*)(v1);                                       // 0x007120a8: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x7120c4;                           // 0x007120ac: beqz $v0, 0x7120c4
    a3 = v0;                                                    // 0x007120b0: move $a3, $v0
    v1 = *(int32_t*)(a3);                                       // 0x007120b4: lw $v1, 0($a3)
    v0 = s5 + 0x6780;                                           // 0x007120b8: addiu $v0, $s5, 0x6780
    if (v1 != v0) goto label_0x712030;                          // 0x007120bc: bne $v1, $v0, 0x712030
    v1 = a0 + s4;                                               // 0x007120c0: addu $v1, $a0, $s4
label_0x7120c4:
    if (s0 != 0) goto label_0x71214c;                           // 0x007120c4: bnez $s0, 0x71214c
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x007120c8: lw $v0, 0x18($sp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x007120cc: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x712144;                           // 0x007120d0: beqz $v0, 0x712144
    s2 = 0;                                                     // 0x007120d4: move $s2, $zero
    a1 = s7;                                                    // 0x007120d8: move $a1, $s7
    /* nop */                                                   // 0x007120dc: nop 
label_0x7120e0:
    v1 = *(int32_t*)(s3);                                       // 0x007120e0: lw $v1, 0($s3)
    v0 = s1 << 2;                                               // 0x007120e4: sll $v0, $s1, 2
    a0 = *(int32_t*)(a1);                                       // 0x007120e8: lw $a0, 0($a1)
    a1 = a1 + 4;                                                // 0x007120ec: addiu $a1, $a1, 4
    v0 = v0 + v1;                                               // 0x007120f0: addu $v0, $v0, $v1
    s2 = s2 + 1;                                                // 0x007120f4: addiu $s2, $s2, 1
    *(uint32_t*)(v0) = a0;                                      // 0x007120f8: sw $a0, 0($v0)
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x007120fc: lw $v0, 0x18($sp)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x00712100: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x7120e0;                           // 0x00712104: bnez $v0, 0x7120e0
    s1 = s1 + 1;                                                // 0x00712108: addiu $s1, $s1, 1
    goto label_0x712144;                                        // 0x0071210c: b 0x712144
    /* nop */                                                   // 0x00712110: nop 
    /* nop */                                                   // 0x00712114: nop 
label_0x712118:
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x00712118: lw $a1, 0x18($sp)
    a0 = s3;                                                    // 0x0071211c: move $a0, $s3
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x00712120: lw $v1, 0x24($sp)
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x00712124: lw $a2, 0x10($sp)
    a3 = *(int32_t*)((sp) + 0x1c);                              // 0x00712128: lw $a3, 0x1c($sp)
    a1 = v1 + a1;                                               // 0x0071212c: addu $a1, $v1, $a1
    func_00711c38();  // 711c38                                 // 0x00712130: jal 0x711c38
    t0 = *(int32_t*)((sp) + 0x14);                              // 0x00712134: lw $t0, 0x14($sp)
    s0 = v0;                                                    // 0x00712138: move $s0, $v0
    if (s0 == 0) goto label_0x711fc8;                           // 0x0071213c: beqz $s0, 0x711fc8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x00712140: lw $v1, 0x24($sp)
label_0x712144:
    if (s0 == 0) goto label_0x71215c;                           // 0x00712144: beqz $s0, 0x71215c
    v0 = 0;                                                     // 0x00712148: move $v0, $zero
label_0x71214c:
    func_00712190();  // 712190                                 // 0x0071214c: jal 0x712190
    a0 = s3;                                                    // 0x00712150: move $a0, $s3
    *(uint32_t*)(s3) = 0;                                       // 0x00712154: sw $zero, 0($s3)
    v0 = s0;                                                    // 0x00712158: move $v0, $s0
label_0x71215c:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0071215c: ld $s0, 0x30($sp)
label_0x712160:
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x00712160: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x00712164: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x00712168: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0071216c: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x00712170: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x00712174: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x00712178: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x0071217c: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x00712180: ld $ra, 0x78($sp)
    return;                                                     // 0x00712184: jr $ra
    sp = sp + 0x80;                                             // 0x00712188: addiu $sp, $sp, 0x80
}