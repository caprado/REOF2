void func_0016dcf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016dcf8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0016dcfc: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0016dd00: sd $s1, 0x38($sp)
    s1 = a0;                                                    // 0x0016dd04: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0016dd08: sd $ra, 0x40($sp)
    s0 = s1 + 0xcdc;                                            // 0x0016dd0c: addiu $s0, $s1, 0xcdc
    a0 = a1;                                                    // 0x0016dd10: move $a0, $a1
    v0 = *(int32_t*)(s0);                                       // 0x0016dd14: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x16dd8c;                           // 0x0016dd18: bnez $v0, 0x16dd8c
    a1 = sp;                                                    // 0x0016dd1c: move $a1, $sp
    func_0016deb0();  // 16deb0                                 // 0x0016dd20: jal 0x16deb0
    /* nop */                                                   // 0x0016dd24: nop 
    a0 = sp;                                                    // 0x0016dd28: move $a0, $sp
    a1 = sp + 0x20;                                             // 0x0016dd2c: addiu $a1, $sp, 0x20
    a2 = sp + 0x24;                                             // 0x0016dd30: addiu $a2, $sp, 0x24
    func_00176680();  // 176680                                 // 0x0016dd34: jal 0x176680
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x0016dd38: sw $zero, 0x18($sp)
    v0 = 1;                                                     // 0x0016dd3c: addiu $v0, $zero, 1
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x0016dd40: lw $v1, 0x20($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x0016dd44: lw $a0, 0x24($sp)
    /* ldl $a1, 7($sp) */                                       // 0x0016dd48: ldl $a1, 7($sp)
    /* ldr $a1, 0($sp) */                                       // 0x0016dd4c: ldr $a1, 0($sp)
    /* ldl $a2, 0xf($sp) */                                     // 0x0016dd50: ldl $a2, 0xf($sp)
    /* ldr $a2, 8($sp) */                                       // 0x0016dd54: ldr $a2, 8($sp)
    /* ldl $a3, 0x17($sp) */                                    // 0x0016dd58: ldl $a3, 0x17($sp)
    /* ldr $a3, 0x10($sp) */                                    // 0x0016dd5c: ldr $a3, 0x10($sp)
    t0 = *(int32_t*)((sp) + 0x18);                              // 0x0016dd60: lw $t0, 0x18($sp)
    /* sdl $a1, 0xce7($s1) */                                   // 0x0016dd64: sdl $a1, 0xce7($s1)
    /* sdr $a1, 0xce0($s1) */                                   // 0x0016dd68: sdr $a1, 0xce0($s1)
    /* sdl $a2, 0xcef($s1) */                                   // 0x0016dd6c: sdl $a2, 0xcef($s1)
    /* sdr $a2, 0xce8($s1) */                                   // 0x0016dd70: sdr $a2, 0xce8($s1)
    /* sdl $a3, 0xcf7($s1) */                                   // 0x0016dd74: sdl $a3, 0xcf7($s1)
    /* sdr $a3, 0xcf0($s1) */                                   // 0x0016dd78: sdr $a3, 0xcf0($s1)
    *(uint32_t*)((s1) + 0xcf8) = t0;                            // 0x0016dd7c: sw $t0, 0xcf8($s1)
    *(uint32_t*)(s0) = v0;                                      // 0x0016dd80: sw $v0, 0($s0)
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x0016dd84: sw $v1, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = a0;                             // 0x0016dd88: sw $a0, 0x24($s0)
label_0x16dd8c:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0016dd8c: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0016dd90: ld $s1, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0016dd94: ld $ra, 0x40($sp)
    return;                                                     // 0x0016dd98: jr $ra
    sp = sp + 0x50;                                             // 0x0016dd9c: addiu $sp, $sp, 0x50
}