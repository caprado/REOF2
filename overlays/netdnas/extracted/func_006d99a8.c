void func_006d99a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d99a8: addiu $sp, $sp, -0x10
    v0 = 6;                                                     // 0x006d99ac: addiu $v0, $zero, 6
    *(uint64_t*)(sp) = ra;                                      // 0x006d99b0: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006d99b4: lw $v1, 0($a0)
    if (v1 != v0) { v0 = 0x74; goto label_0x6d99d0; }           // 0x006d99b8: bnel $v1, $v0, 0x6d99d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d99bc: addiu $v0, $zero, 0x74
    func_006e5fc0();  // 6e5fc0                                 // 0x006d99c0: jal 0x6e5fc0
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d99c4: lw $a0, 0xc($a0)
    goto label_0x6d99ec;                                        // 0x006d99c8: b 0x6d99ec
    v0 = v0 << 3;                                               // 0x006d99cc: sll $v0, $v0, 3
label_0x6d99d0:
    if (v1 != v0) goto label_0x6d99ec;                          // 0x006d99d0: bne $v1, $v0, 0x6d99ec
    v0 = 0;                                                     // 0x006d99d4: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006d99d8: lw $v0, 0xc($a0)
    func_006c4338();  // 6c4338                                 // 0x006d99dc: jal 0x6c4338
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006d99e0: lw $a0, 0xc($v0)
    goto label_0x6d99f0;                                        // 0x006d99e4: b 0x6d99f0
    ra = *(int64_t*)(sp);                                       // 0x006d99e8: ld $ra, 0($sp)
label_0x6d99ec:
    ra = *(int64_t*)(sp);                                       // 0x006d99ec: ld $ra, 0($sp)
label_0x6d99f0:
    return;                                                     // 0x006d99f0: jr $ra
    sp = sp + 0x10;                                             // 0x006d99f4: addiu $sp, $sp, 0x10
}