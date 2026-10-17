void func_006d47c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d47c0: addiu $sp, $sp, -0x20
    t0 = a1;                                                    // 0x006d47c4: move $t0, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d47c8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006d47cc: sd $ra, 0x18($sp)
    s0 = a3 << 3;                                               // 0x006d47d0: sll $s0, $a3, 3
    a1 = a2;                                                    // 0x006d47d4: move $a1, $a2
    a2 = sp;                                                    // 0x006d47d8: move $a2, $sp
    t2 = 0;                                                     // 0x006d47dc: move $t2, $zero
    a3 = s0;                                                    // 0x006d47e0: move $a3, $s0
    t1 = s0;                                                    // 0x006d47e4: move $t1, $s0
    func_006c2d08();  // 6c2d08                                 // 0x006d47e8: jal 0x6c2d08
    t3 = 0;                                                     // 0x006d47ec: move $t3, $zero
    v1 = v0;                                                    // 0x006d47f0: move $v1, $v0
    if (v1 != 0) goto label_0x6d4808;                           // 0x006d47f4: bnez $v1, 0x6d4808
    a0 = -2;                                                    // 0x006d47f8: addiu $a0, $zero, -2
    v0 = *(int32_t*)(sp);                                       // 0x006d47fc: lw $v0, 0($sp)
    v0 = v0 ^ s0;                                               // 0x006d4800: xor $v0, $v0, $s0
    if (v0 != 0) v1 = a0;                                       // 0x006d4804: movn $v1, $a0, $v0
label_0x6d4808:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4808: ld $s0, 0x10($sp)
    v0 = v1;                                                    // 0x006d480c: move $v0, $v1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006d4810: ld $ra, 0x18($sp)
    return;                                                     // 0x006d4814: jr $ra
    sp = sp + 0x20;                                             // 0x006d4818: addiu $sp, $sp, 0x20
}