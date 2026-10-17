void func_006fbbe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fbbe0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fbbe4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fbbe8: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006fbbec: move $s1, $zero
    s0 = a0;                                                    // 0x006fbbf0: move $s0, $a0
    if (s0 != 0) goto label_0x6fbc04;                           // 0x006fbbf4: bnez $s0, 0x6fbc04
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fbbf8: sd $ra, 0x20($sp)
    goto label_0x6fbc34;                                        // 0x006fbbfc: b 0x6fbc34
    s1 = 0x2721;                                                // 0x006fbc00: addiu $s1, $zero, 0x2721
label_0x6fbc04:
    func_006f3e80();  // 6f3e80                                 // 0x006fbc04: jal 0x6f3e80
    /* nop */                                                   // 0x006fbc08: nop 
    v1 = v0;                                                    // 0x006fbc0c: move $v1, $v0
    v0 = -1;                                                    // 0x006fbc10: addiu $v0, $zero, -1
    if (v1 != v0) { *(uint32_t*)((s0) + 8) = 0; goto label_0x6fbc24; }  // 0x006fbc14: bnel $v1, $v0, 0x6fbc24
    /* (delay slot executed only when the branch above is taken) */  // 0x006fbc18: sw $zero, 8($s0)
    goto label_0x6fbc34;                                        // 0x006fbc1c: b 0x6fbc34
    s1 = 0x2723;                                                // 0x006fbc20: addiu $s1, $zero, 0x2723
label_0x6fbc24:
    v0 = (int64_t)v1 << 0x20;                                   // 0x006fbc24: dsll32 $v0, $v1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006fbc28: dsra32 $v0, $v0, 0
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006fbc2c: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006fbc30: sw $zero, 0x10($s0)
label_0x6fbc34:
    v0 = s1;                                                    // 0x006fbc34: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fbc38: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fbc3c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fbc40: ld $s0, 0($sp)
    return;                                                     // 0x006fbc44: jr $ra
    sp = sp + 0x30;                                             // 0x006fbc48: addiu $sp, $sp, 0x30
}