void func_00135318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00135318: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013531c: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00135320: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00135324: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00135328: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0013532c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00135330: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00135334: sd $s5, 0x28($sp)
    if (s2 != 0) goto label_0x135380;                           // 0x00135338: bnez $s2, 0x135380
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0013533c: sd $ra, 0x30($sp)
    a0 = 0x22 << 16;                                            // 0x00135340: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x00135344: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00135348: ld $s1, 8($sp)
    a0 = 0x002240a8;  // a0 + 0x40a8                            // 0x0013534c: addiu $a0, $a0, 0x40a8
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00135350: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00135354: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00135358: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0013535c: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00135360: ld $ra, 0x30($sp)
    return func_00134ec0();  // Tail call                       // 0x00135364: j 0x134ec0
    sp = sp + 0x40;                                             // 0x00135368: addiu $sp, $sp, 0x40
    /* nop */                                                   // 0x0013536c: nop 
label_0x135370:
    v0 = s5 + -4;                                               // 0x00135370: addiu $v0, $s5, -4
    v0 = s3 + v0;                                               // 0x00135374: addu $v0, $s3, $v0
    goto label_0x1353c8;                                        // 0x00135378: b 0x1353c8
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x0013537c: sb $zero, 4($v0)
label_0x135380:
    func_0010ae00();  // 10ae00                                 // 0x00135380: jal 0x10ae00
    s0 = 0;                                                     // 0x00135384: move $s0, $zero
    s4 = v0;                                                    // 0x00135388: move $s4, $v0
    v0 = 0x25 << 16;                                            // 0x0013538c: lui $v0, 0x25
    s1 = 0x002537ec;  // v0 + 0x37ec                            // 0x00135390: addiu $s1, $v0, 0x37ec
    s5 = s1;                                                    // 0x00135394: move $s5, $s1
    a1 = s1;                                                    // 0x00135398: move $a1, $s1
    /* nop */                                                   // 0x0013539c: nop 
label_0x1353a0:
    s1 = s1 + 0x10;                                             // 0x001353a0: addiu $s1, $s1, 0x10
    a0 = s2;                                                    // 0x001353a4: move $a0, $s2
    a2 = s4;                                                    // 0x001353a8: move $a2, $s4
    s3 = s0 << 4;                                               // 0x001353ac: sll $s3, $s0, 4
    func_0010b0e8();  // 10b0e8                                 // 0x001353b0: jal 0x10b0e8
    s0 = s0 + 1;                                                // 0x001353b4: addiu $s0, $s0, 1
    if (v0 == 0) goto label_0x135370;                           // 0x001353b8: beqz $v0, 0x135370
    v1 = ((unsigned)s0 < (unsigned)0x20) ? 1 : 0;               // 0x001353bc: sltiu $v1, $s0, 0x20
    if (v1 != 0) goto label_0x1353a0;                           // 0x001353c0: bnez $v1, 0x1353a0
    a1 = s1;                                                    // 0x001353c4: move $a1, $s1
label_0x1353c8:
    s0 = *(int64_t*)(sp);                                       // 0x001353c8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001353cc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001353d0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001353d4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001353d8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x001353dc: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001353e0: ld $ra, 0x30($sp)
    return;                                                     // 0x001353e4: jr $ra
    sp = sp + 0x40;                                             // 0x001353e8: addiu $sp, $sp, 0x40
}