void func_006d69b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d69b0: addiu $sp, $sp, -0x20
    t0 = a1;                                                    // 0x006d69b4: move $t0, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d69b8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006d69bc: sd $ra, 0x18($sp)
    s0 = a3 << 4;                                               // 0x006d69c0: sll $s0, $a3, 4
    a1 = a2;                                                    // 0x006d69c4: move $a1, $a2
    a2 = sp;                                                    // 0x006d69c8: move $a2, $sp
    t2 = 0;                                                     // 0x006d69cc: move $t2, $zero
    a3 = s0;                                                    // 0x006d69d0: move $a3, $s0
    t1 = s0;                                                    // 0x006d69d4: move $t1, $s0
    func_006c2d08();  // 6c2d08                                 // 0x006d69d8: jal 0x6c2d08
    t3 = 0;                                                     // 0x006d69dc: move $t3, $zero
    v1 = v0;                                                    // 0x006d69e0: move $v1, $v0
    if (v1 != 0) goto label_0x6d69f8;                           // 0x006d69e4: bnez $v1, 0x6d69f8
    a0 = -2;                                                    // 0x006d69e8: addiu $a0, $zero, -2
    v0 = *(int32_t*)(sp);                                       // 0x006d69ec: lw $v0, 0($sp)
    v0 = v0 ^ s0;                                               // 0x006d69f0: xor $v0, $v0, $s0
    if (v0 != 0) v1 = a0;                                       // 0x006d69f4: movn $v1, $a0, $v0
label_0x6d69f8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d69f8: ld $s0, 0x10($sp)
    v0 = v1;                                                    // 0x006d69fc: move $v0, $v1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006d6a00: ld $ra, 0x18($sp)
    return;                                                     // 0x006d6a04: jr $ra
    sp = sp + 0x20;                                             // 0x006d6a08: addiu $sp, $sp, 0x20
}