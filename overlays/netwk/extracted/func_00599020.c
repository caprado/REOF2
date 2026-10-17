void func_00599020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00599020: addiu $sp, $sp, -0x30
    v1 = 0;                                                     // 0x00599024: move $v1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00599028: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059902c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00599030: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00599034: move $s1, $a0
    s0 = g_0024b3f8;  // Global at 0x0024b3f8 (gp-0x5cf8)       // 0x00599038: lw $s0, -0x5cf8($gp)
label_0x59903c:
    v0 = *(int32_t*)(s0);                                       // 0x0059903c: lw $v0, 0($s0)
    if (v0 != s1) goto label_0x599070;                          // 0x00599040: bne $v0, $s1, 0x599070
    /* nop */                                                   // 0x00599044: nop 
    if (v1 == 0) goto label_0x599068;                           // 0x00599048: beqz $v1, 0x599068
    v0 = s0 + 0xc;                                              // 0x0059904c: addiu $v0, $s0, 0xc
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00599050: lw $v0, 8($s0)
    *(uint32_t*)((v1) + 8) = v0;                                // 0x00599054: sw $v0, 8($v1)
    v0 = g_0024b3f8;  // Global at 0x0024b3f8 (gp-0x5cf8)       // 0x00599058: lw $v0, -0x5cf8($gp)
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0059905c: sw $v0, 8($s0)
    g_0024b3f8 = s0;  // Global at 0x0024b3f8 (gp-0x5cf8)       // 0x00599060: sw $s0, -0x5cf8($gp)
    v0 = s0 + 0xc;                                              // 0x00599064: addiu $v0, $s0, 0xc
label_0x599068:
    goto label_0x5990c8;                                        // 0x00599068: b 0x5990c8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059906c: ld $ra, 0x20($sp)
label_0x599070:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00599070: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x599088;                           // 0x00599074: beqz $v0, 0x599088
    /* nop */                                                   // 0x00599078: nop 
    v1 = s0;                                                    // 0x0059907c: move $v1, $s0
    goto label_0x59903c;                                        // 0x00599080: b 0x59903c
    s0 = v0;                                                    // 0x00599084: move $s0, $v0
label_0x599088:
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x00599088: sw $zero, 8($v1)
    v0 = 1;                                                     // 0x0059908c: addiu $v0, $zero, 1
    v1 = g_0024b3f8;  // Global at 0x0024b3f8 (gp-0x5cf8)       // 0x00599090: lw $v1, -0x5cf8($gp)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x00599094: sw $v1, 8($s0)
    g_0024b3f8 = s0;  // Global at 0x0024b3f8 (gp-0x5cf8)       // 0x00599098: sw $s0, -0x5cf8($gp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0059909c: lw $v1, 4($s0)
    if (v1 != v0) goto label_0x5990b0;                          // 0x005990a0: bne $v1, $v0, 0x5990b0
    a0 = s0;                                                    // 0x005990a4: move $a0, $s0
    func_00598f60();  // 598f60                                 // 0x005990a8: jal 0x598f60
    /* nop */                                                   // 0x005990ac: nop 
label_0x5990b0:
    *(uint32_t*)(s0) = s1;                                      // 0x005990b0: sw $s1, 0($s0)
    a0 = s0;                                                    // 0x005990b4: move $a0, $s0
    func_00598fc0();  // 598fc0                                 // 0x005990b8: jal 0x598fc0
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x005990bc: sw $zero, 4($s0)
    v0 = s0 + 0xc;                                              // 0x005990c0: addiu $v0, $s0, 0xc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005990c4: ld $ra, 0x20($sp)
label_0x5990c8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005990c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005990cc: lq $s0, 0($sp)
    return;                                                     // 0x005990d0: jr $ra
    sp = sp + 0x30;                                             // 0x005990d4: addiu $sp, $sp, 0x30
}