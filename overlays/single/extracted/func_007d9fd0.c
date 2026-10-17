void func_007d9fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d9fd0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d9fd4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d9fd8: sq $s0, 0($sp)
    a2 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007d9fdc: lhu $a2, 0x1e2($a0)
    func_007da030();  // 7da030                                 // 0x007d9fe0: jal 0x7da030
    s0 = 0;                                                     // 0x007d9fe4: move $s0, $zero
    a0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x007d9fe8: lw $a0, -0x61a8($gp)
    a1 = v0;                                                    // 0x007d9fec: move $a1, $v0
    goto label_0x7da010;                                        // 0x007d9ff0: b 0x7da010
    v0 = a1 + 1;                                                // 0x007d9ff4: addiu $v0, $a1, 1
label_0x7d9ff8:
    v1 = *(int8_t*)((a0) + 0x3f);                               // 0x007d9ff8: lb $v1, 0x3f($a0)
    if (v1 != v0) goto label_0x7da00c;                          // 0x007d9ffc: bne $v1, $v0, 0x7da00c
    /* nop */                                                   // 0x007da000: nop 
    goto label_0x7da018;                                        // 0x007da004: b 0x7da018
    s0 = a0;                                                    // 0x007da008: move $s0, $a0
label_0x7da00c:
    a0 = *(int32_t*)((a0) + 0x28);                              // 0x007da00c: lw $a0, 0x28($a0)
label_0x7da010:
    if (a0 != 0) goto label_0x7d9ff8;                           // 0x007da010: bnez $a0, 0x7d9ff8
    /* nop */                                                   // 0x007da014: nop 
label_0x7da018:
    v0 = s0;                                                    // 0x007da018: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007da01c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007da020: lq $s0, 0($sp)
    return;                                                     // 0x007da024: jr $ra
    sp = sp + 0x20;                                             // 0x007da028: addiu $sp, $sp, 0x20
}