void func_00146920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00146920: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x00146924: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x00146928: sd $s7, 0x70($sp)
    fp = t0;                                                    // 0x0014692c: move $fp, $t0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00146930: sd $s4, 0x40($sp)
    s7 = a3;                                                    // 0x00146934: move $s7, $a3
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00146938: sd $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0014693c: move $s4, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00146940: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00146944: sd $ra, 0x90($sp)
    s2 = a0;                                                    // 0x00146948: move $s2, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x0014694c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00146950: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00146954: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00146958: sd $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x8c);                              // 0x0014695c: lw $v0, 0x8c($s2)
    if (v0 == 0) goto label_0x1469e4;                           // 0x00146960: beqz $v0, 0x1469e4
    s3 = a1;                                                    // 0x00146964: move $s3, $a1
    v0 = *(int64_t*)((s3) + 0x18);                              // 0x00146968: ld $v0, 0x18($s3)
    if (v0 >= 0) { *(uint64_t*)(s4) = v0; goto label_0x1469ec; }  // 0x0014696c: bgezl $v0, 0x1469ec
    /* (delay slot executed only when the branch above is taken) */  // 0x00146970: sd $v0, 0($s4)
    s5 = *(int32_t*)((s2) + 0x98);                              // 0x00146974: lw $s5, 0x98($s2)
    if (s5 < 0) { *(uint64_t*)(s4) = v0; goto label_0x1469ec; } // 0x00146978: bltzl $s5, 0x1469ec
    /* (delay slot executed only when the branch above is taken) */  // 0x0014697c: sd $v0, 0($s4)
    a1 = *(int64_t*)((s2) + 0xa0);                              // 0x00146980: ld $a1, 0xa0($s2)
    s6 = *(int32_t*)((s2) + 0xa8);                              // 0x00146984: lw $s6, 0xa8($s2)
    a1 = (int64_t)a1 << 0x20;                                   // 0x00146988: dsll32 $a1, $a1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x0014698c: dsra32 $a1, $a1, 0
    a0 = *(int64_t*)((s2) + 0x90);                              // 0x00146990: ld $a0, 0x90($s2)
    s1 = a1 & 1;                                                // 0x00146994: andi $s1, $a1, 1
    s0 = s6 & 1;                                                // 0x00146998: andi $s0, $s6, 1
    s0 = s1 & s0;                                               // 0x0014699c: and $s0, $s1, $s0
    v0 = a0 & 1;                                                // 0x001469a0: andi $v0, $a0, 1
    s0 = s0 & v0;                                               // 0x001469a4: and $s0, $s0, $v0
    s0 = (int64_t)s0 << 0x20;                                   // 0x001469a8: dsll32 $s0, $s0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x001469ac: dsra32 $s0, $s0, 0
    func_0010f748();  // 10f748                                 // 0x001469b0: jal 0x10f748
    a1 = a1;                                                    // 0x001469b4: move $a1, $a1
    v0 = v0 << 0x1f;  // 64-bit                                 // 0x001469b8: dsll $v0, $v0, 0x1f
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001469bc: dsra32 $v0, $v0, 0
    v0 = v0 + s0;                                               // 0x001469c0: addu $v0, $v0, $s0
    v0 = s5 + v0;                                               // 0x001469c4: addu $v0, $s5, $v0
    *(uint64_t*)(s4) = v0;                                      // 0x001469c8: sd $v0, 0($s4)
    v0 = *(int64_t*)((s2) + 0x90);                              // 0x001469cc: ld $v0, 0x90($s2)
    s1 = s1 & v0;                                               // 0x001469d0: and $s1, $s1, $v0
    if (s1 == 0) goto label_0x1469ec;                           // 0x001469d4: beqz $s1, 0x1469ec
    v0 = s6 + 1;                                                // 0x001469d8: addiu $v0, $s6, 1
    goto label_0x1469ec;                                        // 0x001469dc: b 0x1469ec
    *(uint32_t*)((s2) + 0xa8) = v0;                             // 0x001469e0: sw $v0, 0xa8($s2)
label_0x1469e4:
    v0 = *(int64_t*)((s3) + 0x18);                              // 0x001469e4: ld $v0, 0x18($s3)
    *(uint64_t*)(s4) = v0;                                      // 0x001469e8: sd $v0, 0($s4)
label_0x1469ec:
    v1 = *(int32_t*)((s2) + 0x110);                             // 0x001469ec: lw $v1, 0x110($s2)
    v0 = 2;                                                     // 0x001469f0: addiu $v0, $zero, 2
    if (v1 != v0) { a1 = *(int32_t*)((s3) + 0x40); goto label_0x146a1c; }  // 0x001469f4: bnel $v1, $v0, 0x146a1c
    /* (delay slot executed only when the branch above is taken) */  // 0x001469f8: lw $a1, 0x40($s3)
    v0 = *(int64_t*)((s2) + 0x108);                             // 0x001469fc: ld $v0, 0x108($s2)
    if (v0 < 0) { a1 = *(int32_t*)((s3) + 0x40); goto label_0x146a1c; }  // 0x00146a00: bltzl $v0, 0x146a1c
    /* (delay slot executed only when the branch above is taken) */  // 0x00146a04: lw $a1, 0x40($s3)
    *(uint64_t*)(s4) = v0;                                      // 0x00146a08: sd $v0, 0($s4)
    v0 = -1;                                                    // 0x00146a0c: addiu $v0, $zero, -1
    *(uint32_t*)((s2) + 0x110) = 0;                             // 0x00146a10: sw $zero, 0x110($s2)
    *(uint64_t*)((s2) + 0x108) = v0;                            // 0x00146a14: sd $v0, 0x108($s2)
    a1 = *(int32_t*)((s3) + 0x40);                              // 0x00146a18: lw $a1, 0x40($s3)
label_0x146a1c:
    a0 = *(int32_t*)((s3) + 0x3c);                              // 0x00146a1c: lw $a0, 0x3c($s3)
    v0 = *(int32_t*)((s3) + 0x34);                              // 0x00146a20: lw $v0, 0x34($s3)
    a1 = a1 << 5;  // 64-bit                                    // 0x00146a24: dsll $a1, $a1, 5
    a2 = *(int32_t*)((s3) + 0x30);                              // 0x00146a28: lw $a2, 0x30($s3)
    a0 = a0 << 6;  // 64-bit                                    // 0x00146a2c: dsll $a0, $a0, 6
    a3 = *(int32_t*)((s3) + 0x2c);                              // 0x00146a30: lw $a3, 0x2c($s3)
    a1 = a1 | a0;                                               // 0x00146a34: or $a1, $a1, $a0
    v1 = *(int32_t*)((s3) + 0x38);                              // 0x00146a38: lw $v1, 0x38($s3)
    v0 = v0 << 8;  // 64-bit                                    // 0x00146a3c: dsll $v0, $v0, 8
    a0 = *(int64_t*)((s3) + 0x20);                              // 0x00146a40: ld $a0, 0x20($s3)
    v0 = v0 | a3;                                               // 0x00146a44: or $v0, $v0, $a3
    a2 = a2 << 3;  // 64-bit                                    // 0x00146a48: dsll $a2, $a2, 3
    v1 = v1 << 7;  // 64-bit                                    // 0x00146a4c: dsll $v1, $v1, 7
    v0 = v0 | a1;                                               // 0x00146a50: or $v0, $v0, $a1
    v1 = v1 | a2;                                               // 0x00146a54: or $v1, $v1, $a2
    *(uint64_t*)(s7) = a0;                                      // 0x00146a58: sd $a0, 0($s7)
    v0 = v0 | v1;                                               // 0x00146a5c: or $v0, $v0, $v1
    *(uint64_t*)(fp) = v0;                                      // 0x00146a60: sd $v0, 0($fp)
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00146a64: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x00146a68: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x00146a6c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x00146a70: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00146a74: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00146a78: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00146a7c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00146a80: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00146a84: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00146a88: ld $s0, 0($sp)
    return;                                                     // 0x00146a8c: jr $ra
    sp = sp + 0xa0;                                             // 0x00146a90: addiu $sp, $sp, 0xa0
}