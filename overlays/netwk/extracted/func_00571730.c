void func_00571730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00571730: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00571734: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x00571738: sq $s7, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x0057173c: sq $s6, 0x90($sp)
    s7 = t3;                                                    // 0x00571740: move $s7, $t3
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00571744: sq $s5, 0x80($sp)
    s6 = t2;                                                    // 0x00571748: move $s6, $t2
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x0057174c: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00571750: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00571754: sq $s3, 0x60($sp)
    s4 = a1;                                                    // 0x00571758: move $s4, $a1
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x0057175c: sq $s2, 0x50($sp)
    s3 = a2;                                                    // 0x00571760: move $s3, $a2
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00571764: sq $s1, 0x40($sp)
    s2 = a3;                                                    // 0x00571768: move $s2, $a3
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x0057176c: sq $s0, 0x30($sp)
    s1 = t0;                                                    // 0x00571770: move $s1, $t0
    a0 = t0 & 0xffff;                                           // 0x00571774: andi $a0, $t0, 0xffff
    s0 = t1;                                                    // 0x00571778: move $s0, $t1
    func_005720e0();  // 5720e0                                 // 0x0057177c: jal 0x5720e0
    a1 = t1 & 0xffff;                                           // 0x00571780: andi $a1, $t1, 0xffff
    v1 = *(uint8_t*)((sp) + 0xc0);                              // 0x00571784: lbu $v1, 0xc0($sp)
    v0 = 0x5f << 16;                                            // 0x00571788: lui $v0, 0x5f
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x0057178c: addiu $v0, $v0, 0x1d98
    a2 = s5;                                                    // 0x00571790: move $a2, $s5
    a3 = s4;                                                    // 0x00571794: move $a3, $s4
    t0 = s1;                                                    // 0x00571798: move $t0, $s1
    t1 = s0;                                                    // 0x0057179c: move $t1, $s0
    t2 = s3;                                                    // 0x005717a0: move $t2, $s3
    t3 = s2;                                                    // 0x005717a4: move $t3, $s2
    a0 = 0x11;                                                  // 0x005717a8: addiu $a0, $zero, 0x11
    a1 = 1;                                                     // 0x005717ac: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = v1;                                      // 0x005717b0: sd $v1, 0($sp)
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x005717b4: sd $zero, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s7;                             // 0x005717b8: sd $s7, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s6;                             // 0x005717bc: sd $s6, 0x18($sp)
    func_00563530();  // 563530                                 // 0x005717c0: jal 0x563530
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x005717c4: sd $v0, 0x20($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x005717c8: ld $ra, 0xb0($sp)
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x005717cc: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x005717d0: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x005717d4: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x005717d8: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x005717dc: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x005717e0: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x005717e4: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x005717e8: lq $s0, 0x30($sp)
    return;                                                     // 0x005717ec: jr $ra
    sp = sp + 0xc0;                                             // 0x005717f0: addiu $sp, $sp, 0xc0
}