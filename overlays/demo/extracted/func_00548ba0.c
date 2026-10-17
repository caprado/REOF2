void func_00548ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00548ba0: addiu $sp, $sp, -0x20
    v0 = 0xfffe << 16;                                          // 0x00548ba4: lui $v0, 0xfffe
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00548ba8: sd $ra, 0x10($sp)
    v1 = -0x2001;                                               // 0x00548bac: addiu $v1, $zero, -0x2001
    *(vec128_t*)(sp) = s0;                                      // 0x00548bb0: sq $s0, 0($sp)
    v0 = 0xfffefeff;  // v0 | 0xfeff                            // 0x00548bb4: ori $v0, $v0, 0xfeff
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x00548bb8: lwc1 $f2, 0x38($a0)
    s0 = a0;                                                    // 0x00548bbc: move $s0, $a0
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00548bc0: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00548bc4: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x00548bc8: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x00548bcc: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00548bd0: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x00548bd4: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x00548bd8: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x00548bdc: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x00548be0: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x00548be4: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x00548be8: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x00548bec: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x00548bf0: sh $a1, 0xa6($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00548bf4: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x00548bf8: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00548bfc: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00548c00: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x00548c04: and $v0, $v1, $v0
    func_00548c30();  // 548c30                                 // 0x00548c08: jal 0x548c30
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x00548c0c: sw $v0, 0xbbc($a0)
    func_00549180();  // 549180                                 // 0x00548c10: jal 0x549180
    a0 = s0;                                                    // 0x00548c14: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548c18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548c1c: lq $s0, 0($sp)
    return;                                                     // 0x00548c20: jr $ra
    sp = sp + 0x20;                                             // 0x00548c24: addiu $sp, $sp, 0x20
}