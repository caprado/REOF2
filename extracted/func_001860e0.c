void func_001860e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2e0;                                           // 0x001860e0: addiu $sp, $sp, -0x2e0
    *(uint64_t*)((sp) + 0x2b0) = s3;                            // 0x001860e4: sd $s3, 0x2b0($sp)
    *(uint64_t*)((sp) + 0x2a0) = s2;                            // 0x001860e8: sd $s2, 0x2a0($sp)
    s3 = a2;                                                    // 0x001860ec: move $s3, $a2
    *(uint64_t*)((sp) + 0x290) = s1;                            // 0x001860f0: sd $s1, 0x290($sp)
    s2 = a0;                                                    // 0x001860f4: move $s2, $a0
    s1 = sp + 0x200;                                            // 0x001860f8: addiu $s1, $sp, 0x200
    a2 = s1;                                                    // 0x001860fc: move $a2, $s1
    *(uint64_t*)((sp) + 0x2d0) = ra;                            // 0x00186100: sd $ra, 0x2d0($sp)
    *(uint64_t*)((sp) + 0x2c0) = s4;                            // 0x00186104: sd $s4, 0x2c0($sp)
    func_00184048();  // 184048                                 // 0x00186108: jal 0x184048
    *(uint64_t*)((sp) + 0x280) = s0;                            // 0x0018610c: sd $s0, 0x280($sp)
    if (v0 != 0) goto label_0x1861e8;                           // 0x00186110: bnez $v0, 0x1861e8
    ra = *(int64_t*)((sp) + 0x2d0);                             // 0x00186114: ld $ra, 0x2d0($sp)
    v0 = 0x23 << 16;                                            // 0x00186118: lui $v0, 0x23
    a0 = s1;                                                    // 0x0018611c: move $a0, $s1
    s4 = 0x00229f78;  // v0 + -0x6088                           // 0x00186120: addiu $s4, $v0, -0x6088
    func_0010ab20();  // 10ab20                                 // 0x00186124: jal 0x10ab20
    a1 = s4;                                                    // 0x00186128: move $a1, $s4
    if (v0 != 0) goto label_0x186154;                           // 0x0018612c: bnez $v0, 0x186154
    v0 = 0x898;                                                 // 0x00186130: addiu $v0, $zero, 0x898
    a0 = 0x27 << 16;                                            // 0x00186134: lui $a0, 0x27
    v0 = lo = (uint64_t)s2 * v0; hi = high32;                   // 0x00186138: mult $v0, $s2, $v0
    a0 = 0x00277ad0;  // a0 + 0x7ad0                            // 0x0018613c: addiu $a0, $a0, 0x7ad0
    a1 = s1;                                                    // 0x00186140: move $a1, $s1
    func_0010ac68();  // 10ac68                                 // 0x00186144: jal 0x10ac68
    a0 = v0 + a0;                                               // 0x00186148: addu $a0, $v0, $a0
    goto label_0x1861d0;                                        // 0x0018614c: b 0x1861d0
    /* nop */                                                   // 0x00186150: nop 
label_0x186154:
    func_00183fa0();  // 183fa0                                 // 0x00186154: jal 0x183fa0
    a0 = s2;                                                    // 0x00186158: move $a0, $s2
    if (v0 != 0) goto label_0x1861e8;                           // 0x0018615c: bnez $v0, 0x1861e8
    ra = *(int64_t*)((sp) + 0x2d0);                             // 0x00186160: ld $ra, 0x2d0($sp)
    a0 = s2;                                                    // 0x00186164: move $a0, $s2
    a1 = s1;                                                    // 0x00186168: move $a1, $s1
    a2 = sp;                                                    // 0x0018616c: move $a2, $sp
    a3 = 0;                                                     // 0x00186170: move $a3, $zero
    func_00184320();  // 184320                                 // 0x00186174: jal 0x184320
    t0 = 0;                                                     // 0x00186178: move $t0, $zero
    v1 = 0x8101 << 16;                                          // 0x0018617c: lui $v1, 0x8101
    v1 = 0x81010011;  // v1 | 0x11                              // 0x00186180: ori $v1, $v1, 0x11
    if (v0 != v1) goto label_0x1861e8;                          // 0x00186184: bne $v0, $v1, 0x1861e8
    ra = *(int64_t*)((sp) + 0x2d0);                             // 0x00186188: ld $ra, 0x2d0($sp)
    v0 = *(uint16_t*)(sp);                                      // 0x0018618c: lhu $v0, 0($sp)
    v0 = v0 & 0x20;                                             // 0x00186190: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x1861a8;                           // 0x00186194: bnez $v0, 0x1861a8
    s0 = 0x898;                                                 // 0x00186198: addiu $s0, $zero, 0x898
    v0 = 0x8101 << 16;                                          // 0x0018619c: lui $v0, 0x8101
    goto label_0x1861e8;                                        // 0x001861a0: b 0x1861e8
    v0 = 0x81010014;  // v0 | 0x14                              // 0x001861a4: ori $v0, $v0, 0x14
label_0x1861a8:
    v0 = 0x27 << 16;                                            // 0x001861a8: lui $v0, 0x27
    s0 = lo = (uint64_t)s2 * s0; hi = high32;                   // 0x001861ac: mult $s0, $s2, $s0
    v0 = 0x00277ad0;  // v0 + 0x7ad0                            // 0x001861b0: addiu $v0, $v0, 0x7ad0
    a1 = s1;                                                    // 0x001861b4: move $a1, $s1
    s0 = s0 + v0;                                               // 0x001861b8: addu $s0, $s0, $v0
    func_0010ac68();  // 10ac68                                 // 0x001861bc: jal 0x10ac68
    a0 = s0;                                                    // 0x001861c0: move $a0, $s0
    a0 = s0;                                                    // 0x001861c4: move $a0, $s0
    func_0010a860();  // 10a860                                 // 0x001861c8: jal 0x10a860
    a1 = s4;                                                    // 0x001861cc: move $a1, $s4
label_0x1861d0:
    if (s3 == 0) goto label_0x1861e0;                           // 0x001861d0: beqz $s3, 0x1861e0
    a0 = s3;                                                    // 0x001861d4: move $a0, $s3
    func_0010ac68();  // 10ac68                                 // 0x001861d8: jal 0x10ac68
    a1 = s1;                                                    // 0x001861dc: move $a1, $s1
label_0x1861e0:
    v0 = 0;                                                     // 0x001861e0: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x2d0);                             // 0x001861e4: ld $ra, 0x2d0($sp)
label_0x1861e8:
    s4 = *(int64_t*)((sp) + 0x2c0);                             // 0x001861e8: ld $s4, 0x2c0($sp)
    s3 = *(int64_t*)((sp) + 0x2b0);                             // 0x001861ec: ld $s3, 0x2b0($sp)
    s2 = *(int64_t*)((sp) + 0x2a0);                             // 0x001861f0: ld $s2, 0x2a0($sp)
    s1 = *(int64_t*)((sp) + 0x290);                             // 0x001861f4: ld $s1, 0x290($sp)
    s0 = *(int64_t*)((sp) + 0x280);                             // 0x001861f8: ld $s0, 0x280($sp)
    return;                                                     // 0x001861fc: jr $ra
    sp = sp + 0x2e0;                                            // 0x00186200: addiu $sp, $sp, 0x2e0
}