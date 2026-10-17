void func_00344b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00344b00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00344b04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00344b08: sq $s0, 0($sp)
    func_001d3300();  // 1d3300                                 // 0x00344b0c: jal 0x1d3300
    s0 = a0;                                                    // 0x00344b10: move $s0, $a0
    at = 0x31 << 16;                                            // 0x00344b14: lui $at, 0x31
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x00344b18: lhu $v0, 0x37ba($at)
    if (v0 != 0) goto label_0x344b3c;                           // 0x00344b1c: bnez $v0, 0x344b3c
    /* nop */                                                   // 0x00344b20: nop 
    at = 0x31 << 16;                                            // 0x00344b24: lui $at, 0x31
    v0 = 1;                                                     // 0x00344b28: addiu $v0, $zero, 1
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00344b2c: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x344b3c;                          // 0x00344b30: bne $v1, $v0, 0x344b3c
    /* nop */                                                   // 0x00344b34: nop 
    s0 = 0x80;                                                  // 0x00344b38: addiu $s0, $zero, 0x80
label_0x344b3c:
    a0 = 0x33 << 16;                                            // 0x00344b3c: lui $a0, 0x33
    a1 = 0;                                                     // 0x00344b40: move $a1, $zero
    a0 = 0x0032e0f0;  // a0 + -0x1f10                           // 0x00344b44: addiu $a0, $a0, -0x1f10
    func_00107c70();  // 107c70                                 // 0x00344b48: jal 0x107c70
    a2 = 0x98;                                                  // 0x00344b4c: addiu $a2, $zero, 0x98
    at = 0x33 << 16;                                            // 0x00344b50: lui $at, 0x33
    v1 = 1;                                                     // 0x00344b54: addiu $v1, $zero, 1
    g_0032e184 = s0;  // Global at 0x0032e184                   // 0x00344b58: sh $s0, -0x1e7c($at)
    at = 0x33 << 16;                                            // 0x00344b5c: lui $at, 0x33
    g_0032e182 = v1;  // Global at 0x0032e182                   // 0x00344b60: sb $v1, -0x1e7e($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00344b64: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00344b68: lq $s0, 0($sp)
    return;                                                     // 0x00344b6c: jr $ra
    sp = sp + 0x20;                                             // 0x00344b70: addiu $sp, $sp, 0x20
}