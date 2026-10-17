void func_005ae210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ae210: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ae214: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ae218: sq $s0, 0($sp)
    goto label_0x5ae258;                                        // 0x005ae21c: b 0x5ae258
    s0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x005ae220: lw $s0, -0x6144($gp)
label_0x5ae224:
    func_005ae0c0();  // 5ae0c0                                 // 0x005ae224: jal 0x5ae0c0
    a0 = s0;                                                    // 0x005ae228: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005ae22c: lw $v0, 0xcb0($s0)
    v0 = v0 & 2;                                                // 0x005ae230: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5ae24c;                           // 0x005ae234: beqz $v0, 0x5ae24c
    a0 = s0;                                                    // 0x005ae238: move $a0, $s0
    func_005adfd0();  // 5adfd0                                 // 0x005ae23c: jal 0x5adfd0
    a0 = s0;                                                    // 0x005ae240: move $a0, $s0
    goto label_0x5ae258;                                        // 0x005ae244: b 0x5ae258
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005ae248: lw $s0, 0x1c($s0)
label_0x5ae24c:
    func_005aded0();  // 5aded0                                 // 0x005ae24c: jal 0x5aded0
    /* nop */                                                   // 0x005ae250: nop 
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005ae254: lw $s0, 0x1c($s0)
label_0x5ae258:
    if (s0 != 0) goto label_0x5ae224;                           // 0x005ae258: bnez $s0, 0x5ae224
    /* nop */                                                   // 0x005ae25c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ae260: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ae264: lq $s0, 0($sp)
    return;                                                     // 0x005ae268: jr $ra
    sp = sp + 0x20;                                             // 0x005ae26c: addiu $sp, $sp, 0x20
}