void func_006c3ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3ca0: addiu $sp, $sp, -0x20
    a2 = 0x6e << 16;                                            // 0x006c3ca4: lui $a2, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3ca8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006c3cac: move $s0, $a0
    a2 = 0x006da520;  // a2 + -0x5ae0                           // 0x006c3cb0: addiu $a2, $a2, -0x5ae0
    a0 = a1;                                                    // 0x006c3cb4: move $a0, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c3cb8: sd $ra, 0x18($sp)
    func_006bca88();  // 6bca88                                 // 0x006c3cbc: jal 0x6bca88
    a1 = sp;                                                    // 0x006c3cc0: move $a1, $sp
    if (v0 != 0) goto label_0x6c3cec;                           // 0x006c3cc4: bnez $v0, 0x6c3cec
    a1 = 0x18;                                                  // 0x006c3cc8: addiu $a1, $zero, 0x18
    a0 = *(int32_t*)(sp);                                       // 0x006c3ccc: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c3cd0: lw $v1, 4($a0)
    if (v1 == a1) { v1 = *(int32_t*)(a0); goto label_0x6c3ce8; }  // 0x006c3cd4: beql $v1, $a1, 0x6c3ce8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3cd8: lw $v1, 0($a0)
    goto label_0x6c3cec;                                        // 0x006c3cdc: b 0x6c3cec
    v0 = 0x21e;                                                 // 0x006c3ce0: addiu $v0, $zero, 0x21e
    /* nop */                                                   // 0x006c3ce4: nop 
label_0x6c3ce8:
    *(uint32_t*)(s0) = v1;                                      // 0x006c3ce8: sw $v1, 0($s0)
label_0x6c3cec:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3cec: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c3cf0: ld $ra, 0x18($sp)
    return;                                                     // 0x006c3cf4: jr $ra
    sp = sp + 0x20;                                             // 0x006c3cf8: addiu $sp, $sp, 0x20
}