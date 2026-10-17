void func_00188c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00188c80: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00188c84: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00188c88: sd $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00188c8c: move $s2, $a0
    s1 = 0x28 << 16;                                            // 0x00188c90: lui $s1, 0x28
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00188c94: sd $s0, 0x10($sp)
    a0 = 0x00284740;  // s1 + 0x4740                            // 0x00188c98: addiu $a0, $s1, 0x4740
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00188c9c: sd $ra, 0x40($sp)
    func_00114bd8();  // 114bd8                                 // 0x00188ca0: jal 0x114bd8
    a1 = 0x002847c0;  // a0 + 0x80                              // 0x00188ca4: addiu $a1, $a0, 0x80
    func_0011d320();  // 11d320                                 // 0x00188ca8: jal 0x11d320
    /* nop */                                                   // 0x00188cac: nop 
    v1 = 0x28 << 16;                                            // 0x00188cb0: lui $v1, 0x28
    a2 = 0x00284740;  // s1 + 0x4740                            // 0x00188cb4: addiu $a2, $s1, 0x4740
    a1 = 0x002847c0;  // v1 + 0x47c0                            // 0x00188cb8: addiu $a1, $v1, 0x47c0
    /* ldl $v0, 7($a2) */                                       // 0x00188cbc: ldl $v0, 7($a2)
    /* ldr $v0, 0($a2) */                                       // 0x00188cc0: ldr $v0, 0($a2)
    /* ldl $a0, 0xf($a2) */                                     // 0x00188cc4: ldl $a0, 0xf($a2)
    /* ldr $a0, 8($a2) */                                       // 0x00188cc8: ldr $a0, 8($a2)
    /* sdl $v0, 7($a1) */                                       // 0x00188ccc: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x00188cd0: sdr $v0, 0($a1)
    /* sdl $a0, 0xf($a1) */                                     // 0x00188cd4: sdl $a0, 0xf($a1)
    /* sdr $a0, 8($a1) */                                       // 0x00188cd8: sdr $a0, 8($a1)
    /* ldl $v0, 0x17($a2) */                                    // 0x00188cdc: ldl $v0, 0x17($a2)
    /* ldr $v0, 0x10($a2) */                                    // 0x00188ce0: ldr $v0, 0x10($a2)
    /* ldl $a0, 0x1f($a2) */                                    // 0x00188ce4: ldl $a0, 0x1f($a2)
    /* ldr $a0, 0x18($a2) */                                    // 0x00188ce8: ldr $a0, 0x18($a2)
    /* sdl $v0, 0x17($a1) */                                    // 0x00188cec: sdl $v0, 0x17($a1)
    /* sdr $v0, 0x10($a1) */                                    // 0x00188cf0: sdr $v0, 0x10($a1)
    /* sdl $a0, 0x1f($a1) */                                    // 0x00188cf4: sdl $a0, 0x1f($a1)
    /* sdr $a0, 0x18($a1) */                                    // 0x00188cf8: sdr $a0, 0x18($a1)
    /* ldl $v0, 0x27($a2) */                                    // 0x00188cfc: ldl $v0, 0x27($a2)
    /* ldr $v0, 0x20($a2) */                                    // 0x00188d00: ldr $v0, 0x20($a2)
    /* ldl $a0, 0x2f($a2) */                                    // 0x00188d04: ldl $a0, 0x2f($a2)
    /* ldr $a0, 0x28($a2) */                                    // 0x00188d08: ldr $a0, 0x28($a2)
    /* sdl $v0, 0x27($a1) */                                    // 0x00188d0c: sdl $v0, 0x27($a1)
    /* sdr $v0, 0x20($a1) */                                    // 0x00188d10: sdr $v0, 0x20($a1)
    /* sdl $a0, 0x2f($a1) */                                    // 0x00188d14: sdl $a0, 0x2f($a1)
    /* sdr $a0, 0x28($a1) */                                    // 0x00188d18: sdr $a0, 0x28($a1)
    /* ldl $v0, 0x37($a2) */                                    // 0x00188d1c: ldl $v0, 0x37($a2)
    /* ldr $v0, 0x30($a2) */                                    // 0x00188d20: ldr $v0, 0x30($a2)
    /* ldl $a0, 0x3f($a2) */                                    // 0x00188d24: ldl $a0, 0x3f($a2)
    /* ldr $a0, 0x38($a2) */                                    // 0x00188d28: ldr $a0, 0x38($a2)
    /* sdl $v0, 0x37($a1) */                                    // 0x00188d2c: sdl $v0, 0x37($a1)
    /* sdr $v0, 0x30($a1) */                                    // 0x00188d30: sdr $v0, 0x30($a1)
    /* sdl $a0, 0x3f($a1) */                                    // 0x00188d34: sdl $a0, 0x3f($a1)
    /* sdr $a0, 0x38($a1) */                                    // 0x00188d38: sdr $a0, 0x38($a1)
    func_0011d378();  // 11d378                                 // 0x00188d3c: jal 0x11d378
    s0 = 0x002847c0;  // v1 + 0x47c0                            // 0x00188d40: addiu $s0, $v1, 0x47c0
    v1 = s2 << 2;                                               // 0x00188d44: sll $v1, $s2, 2
    a0 = 1;                                                     // 0x00188d48: addiu $a0, $zero, 1
    v1 = v1 + s0;                                               // 0x00188d4c: addu $v1, $v1, $s0
    v0 = *(int32_t*)(v1);                                       // 0x00188d50: lw $v0, 0($v1)
    if (v0 != a0) goto label_0x188db0;                          // 0x00188d54: bne $v0, $a0, 0x188db0
    v0 = -0xc;                                                  // 0x00188d58: addiu $v0, $zero, -0xc
    v0 = 0x28 << 16;                                            // 0x00188d5c: lui $v0, 0x28
    a0 = 0x28 << 16;                                            // 0x00188d60: lui $a0, 0x28
    s0 = 0x002812c0;  // v0 + 0x12c0                            // 0x00188d64: addiu $s0, $v0, 0x12c0
    a1 = 0x8000 << 16;                                          // 0x00188d68: lui $a1, 0x8000
    g_002812c0 = s2;  // Global at 0x002812c0                   // 0x00188d6c: sw $s2, 0x12c0($v0)
    a0 = 0x00281248;  // a0 + 0x1248                            // 0x00188d70: addiu $a0, $a0, 0x1248
    *(uint32_t*)(sp) = 0;                                       // 0x00188d74: sw $zero, 0($sp)
    a1 = 0x80001303;  // a1 | 0x1303                            // 0x00188d78: ori $a1, $a1, 0x1303
    a2 = 0;                                                     // 0x00188d7c: move $a2, $zero
    a3 = s0;                                                    // 0x00188d80: move $a3, $s0
    t0 = 0x280;                                                 // 0x00188d84: addiu $t0, $zero, 0x280
    t1 = s0;                                                    // 0x00188d88: move $t1, $s0
    t2 = 0x280;                                                 // 0x00188d8c: addiu $t2, $zero, 0x280
    func_001176a8();  // 1176a8                                 // 0x00188d90: jal 0x1176a8
    t3 = 0;                                                     // 0x00188d94: move $t3, $zero
    if (v0 >= 0) { v0 = g_002812c4;  // Global at 0x002812c4 goto label_0x188db0; }  // 0x00188d98: bgezl $v0, 0x188db0
    /* (delay slot executed only when the branch above is taken) */  // 0x00188d9c: lw $v0, 4($s0)
    a0 = 0x23 << 16;                                            // 0x00188da0: lui $a0, 0x23
    func_001896c8();  // 1896c8                                 // 0x00188da4: jal 0x1896c8
    a0 = 0x0022a128;  // a0 + -0x5ed8                           // 0x00188da8: addiu $a0, $a0, -0x5ed8
    v0 = 0;                                                     // 0x00188dac: move $v0, $zero
label_0x188db0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00188db0: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00188db4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00188db8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00188dbc: ld $s0, 0x10($sp)
    return;                                                     // 0x00188dc0: jr $ra
    sp = sp + 0x50;                                             // 0x00188dc4: addiu $sp, $sp, 0x50
}