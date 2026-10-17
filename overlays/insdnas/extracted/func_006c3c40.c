void func_006c3c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3c40: addiu $sp, $sp, -0x20
    a2 = a1;                                                    // 0x006c3c44: move $a2, $a1
    a3 = 0x18;                                                  // 0x006c3c48: addiu $a3, $zero, 0x18
    a1 = sp;                                                    // 0x006c3c4c: move $a1, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3c50: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c3c54: sd $ra, 0x18($sp)
    func_006bcd80();  // 6bcd80                                 // 0x006c3c58: jal 0x6bcd80
    s0 = a0;                                                    // 0x006c3c5c: move $s0, $a0
    a0 = s0;                                                    // 0x006c3c60: move $a0, $s0
    if (v0 != 0) goto label_0x6c3c8c;                           // 0x006c3c64: bnez $v0, 0x6c3c8c
    a2 = 0x18;                                                  // 0x006c3c68: addiu $a2, $zero, 0x18
    func_006bcb20();  // 6bcb20                                 // 0x006c3c6c: jal 0x6bcb20
    a1 = *(int32_t*)(sp);                                       // 0x006c3c70: lw $a1, 0($sp)
    a1 = 0x6e << 16;                                            // 0x006c3c74: lui $a1, 0x6e
    a0 = s0;                                                    // 0x006c3c78: move $a0, $s0
    if (v0 != 0) goto label_0x6c3c8c;                           // 0x006c3c7c: bnez $v0, 0x6c3c8c
    a1 = 0x006da508;  // a1 + -0x5af8                           // 0x006c3c80: addiu $a1, $a1, -0x5af8
    func_006bc940();  // 6bc940                                 // 0x006c3c84: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006c3c88: lw $a2, 0($sp)
label_0x6c3c8c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3c8c: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c3c90: ld $ra, 0x18($sp)
    return;                                                     // 0x006c3c94: jr $ra
    sp = sp + 0x20;                                             // 0x006c3c98: addiu $sp, $sp, 0x20
}