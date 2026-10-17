void func_006d8718() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d8718: addiu $sp, $sp, -0x70
    a3 = -1;                                                    // 0x006d871c: addiu $a3, $zero, -1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d8720: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d8724: sd $s3, 0x30($sp)
    s4 = a2;                                                    // 0x006d8728: move $s4, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d872c: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006d8730: move $s3, $a1
    s2 = a0;                                                    // 0x006d8734: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d8738: sd $s5, 0x50($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d873c: sd $s0, 0($sp)
    a0 = 0;                                                     // 0x006d8740: move $a0, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d8744: sd $ra, 0x60($sp)
    a1 = 0;                                                     // 0x006d8748: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d874c: sd $s1, 0x10($sp)
    func_006bdf60();  // 6bdf60                                 // 0x006d8750: jal 0x6bdf60
    a2 = s2;                                                    // 0x006d8754: move $a2, $s2
    s0 = v0;                                                    // 0x006d8758: move $s0, $v0
    if (s0 > 0) goto label_0x6d876c;                            // 0x006d875c: bgtz $s0, 0x6d876c
    s5 = 0;                                                     // 0x006d8760: move $s5, $zero
    goto label_0x6d8800;                                        // 0x006d8764: b 0x6d8800
    v0 = 0;                                                     // 0x006d8768: move $v0, $zero
label_0x6d876c:
    func_006def58();  // 6def58                                 // 0x006d876c: jal 0x6def58
    a0 = s0;                                                    // 0x006d8770: move $a0, $s0
    s1 = v0;                                                    // 0x006d8774: move $s1, $v0
    if (s1 != 0) goto label_0x6d87a0;                           // 0x006d8778: bnez $s1, 0x6d87a0
    a1 = s0;                                                    // 0x006d877c: move $a1, $s0
    a0 = 8;                                                     // 0x006d8780: addiu $a0, $zero, 8
    a1 = 0x64;                                                  // 0x006d8784: addiu $a1, $zero, 0x64
    a2 = 0x64;                                                  // 0x006d8788: addiu $a2, $zero, 0x64
    a3 = 0;                                                     // 0x006d878c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d8790: jal 0x6d3230
    t0 = 0;                                                     // 0x006d8794: move $t0, $zero
    goto label_0x6d8800;                                        // 0x006d8798: b 0x6d8800
    v0 = 0;                                                     // 0x006d879c: move $v0, $zero
label_0x6d87a0:
    a2 = s2;                                                    // 0x006d87a0: move $a2, $s2
    a0 = s1;                                                    // 0x006d87a4: move $a0, $s1
    func_006bdf60();  // 6bdf60                                 // 0x006d87a8: jal 0x6bdf60
    a3 = -1;                                                    // 0x006d87ac: addiu $a3, $zero, -1
    s0 = v0;                                                    // 0x006d87b0: move $s0, $v0
    func_006d7e88();  // 6d7e88                                 // 0x006d87b4: jal 0x6d7e88
    a0 = 1;                                                     // 0x006d87b8: addiu $a0, $zero, 1
    a2 = s0;                                                    // 0x006d87bc: move $a2, $s0
    a0 = v0;                                                    // 0x006d87c0: move $a0, $v0
    a3 = s3;                                                    // 0x006d87c4: move $a3, $s3
    t0 = s4;                                                    // 0x006d87c8: move $t0, $s4
    func_006be890();  // 6be890                                 // 0x006d87cc: jal 0x6be890
    a1 = s1;                                                    // 0x006d87d0: move $a1, $s1
    s0 = v0;                                                    // 0x006d87d4: move $s0, $v0
    if (s0 == 0) goto label_0x6d87ec;                           // 0x006d87d8: beqz $s0, 0x6d87ec
    /* nop */                                                   // 0x006d87dc: nop 
    func_006d7ea0();  // 6d7ea0                                 // 0x006d87e0: jal 0x6d7ea0
    a0 = s0;                                                    // 0x006d87e4: move $a0, $s0
    s5 = v0;                                                    // 0x006d87e8: move $s5, $v0
label_0x6d87ec:
    func_006be7e8();  // 6be7e8                                 // 0x006d87ec: jal 0x6be7e8
    a0 = s0;                                                    // 0x006d87f0: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x006d87f4: jal 0x6defa8
    a0 = s1;                                                    // 0x006d87f8: move $a0, $s1
    v0 = s5;                                                    // 0x006d87fc: move $v0, $s5
label_0x6d8800:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d8800: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d8804: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d8808: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d880c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d8810: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d8814: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d8818: ld $s0, 0($sp)
    return;                                                     // 0x006d881c: jr $ra
    sp = sp + 0x70;                                             // 0x006d8820: addiu $sp, $sp, 0x70
}