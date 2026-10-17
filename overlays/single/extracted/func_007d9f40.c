void func_007d9f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007d9f40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007d9f44: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d9f48: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d9f4c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x007d9f50: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x007d9f54: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x007d9f58: move $s1, $a2
    a2 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007d9f5c: lhu $a2, 0x1e2($a0)
    a1 = a3;                                                    // 0x007d9f60: move $a1, $a3
    func_007da030();  // 7da030                                 // 0x007d9f64: jal 0x7da030
    s0 = 0;                                                     // 0x007d9f68: move $s0, $zero
    a3 = v0;                                                    // 0x007d9f6c: move $a3, $v0
    a1 = 0;                                                     // 0x007d9f70: move $a1, $zero
    goto label_0x7d9f9c;                                        // 0x007d9f74: b 0x7d9f9c
    v1 = a3 + 1;                                                // 0x007d9f78: addiu $v1, $a3, 1
label_0x7d9f7c:
    v0 = s2 + v0;                                               // 0x007d9f7c: addu $v0, $s2, $v0
    a0 = *(int32_t*)(v0);                                       // 0x007d9f80: lw $a0, 0($v0)
    v0 = *(int8_t*)((a0) + 0x3f);                               // 0x007d9f84: lb $v0, 0x3f($a0)
    if (v0 != v1) goto label_0x7d9f98;                          // 0x007d9f88: bne $v0, $v1, 0x7d9f98
    /* nop */                                                   // 0x007d9f8c: nop 
    goto label_0x7d9fa8;                                        // 0x007d9f90: b 0x7d9fa8
    s0 = a0;                                                    // 0x007d9f94: move $s0, $a0
label_0x7d9f98:
    a1 = a1 + 1;                                                // 0x007d9f98: addiu $a1, $a1, 1
label_0x7d9f9c:
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x007d9f9c: slt $v0, $a1, $s1
    if (v0 != 0) goto label_0x7d9f7c;                           // 0x007d9fa0: bnez $v0, 0x7d9f7c
    v0 = a1 << 2;                                               // 0x007d9fa4: sll $v0, $a1, 2
label_0x7d9fa8:
    v0 = s0;                                                    // 0x007d9fa8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d9fac: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d9fb0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d9fb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d9fb8: lq $s0, 0($sp)
    return;                                                     // 0x007d9fbc: jr $ra
    sp = sp + 0x40;                                             // 0x007d9fc0: addiu $sp, $sp, 0x40
}