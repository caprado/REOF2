void func_005b8c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b8c90: addiu $sp, $sp, -0x20
    a0 = 0;                                                     // 0x005b8c94: move $a0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b8c98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b8c9c: sq $s0, 0($sp)
    func_00546080();  // 546080                                 // 0x005b8ca0: jal 0x546080
    s0 = a1;                                                    // 0x005b8ca4: move $s0, $a1
    func_005460a0();  // 5460a0                                 // 0x005b8ca8: jal 0x5460a0
    a0 = 0x18;                                                  // 0x005b8cac: addiu $a0, $zero, 0x18
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005b8cb0: lh $v0, 0x28($s0)
    a3 = 0x60 << 16;                                            // 0x005b8cb4: lui $a3, 0x60
    a0 = *(int16_t*)((s0) + 0x26);                              // 0x005b8cb8: lh $a0, 0x26($s0)
    a2 = 0;                                                     // 0x005b8cbc: move $a2, $zero
    a3 = 0x005f94a8;  // a3 + -0x6b58                           // 0x005b8cc0: addiu $a3, $a3, -0x6b58
    v0 = v0 + -0x18;                                            // 0x005b8cc4: addiu $v0, $v0, -0x18
    a1 = (int64_t)v0 << 0x30;                                   // 0x005b8cc8: dsll32 $a1, $v0, 0x10
    func_00545fa0();  // 545fa0                                 // 0x005b8ccc: jal 0x545fa0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005b8cd0: dsra32 $a1, $a1, 0x10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8cd4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b8cd8: lq $s0, 0($sp)
    return;                                                     // 0x005b8cdc: jr $ra
    sp = sp + 0x20;                                             // 0x005b8ce0: addiu $sp, $sp, 0x20
}