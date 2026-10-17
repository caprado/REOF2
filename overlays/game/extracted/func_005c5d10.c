void func_005c5d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c5d10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c5d14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c5d18: sq $s0, 0($sp)
    func_005c5ec0();  // 5c5ec0                                 // 0x005c5d1c: jal 0x5c5ec0
    s0 = a0;                                                    // 0x005c5d20: move $s0, $a0
    v1 = v0 & 0xff;                                             // 0x005c5d24: andi $v1, $v0, 0xff
    v0 = 0xff;                                                  // 0x005c5d28: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x5c5d3c;                          // 0x005c5d2c: bne $v1, $v0, 0x5c5d3c
    /* nop */                                                   // 0x005c5d30: nop 
    goto label_0x5c5d60;                                        // 0x005c5d34: b 0x5c5d60
    v0 = 1;                                                     // 0x005c5d38: addiu $v0, $zero, 1
label_0x5c5d3c:
    v0 = v1 & 0x80;                                             // 0x005c5d3c: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x5c5d58;                           // 0x005c5d40: beqz $v0, 0x5c5d58
    v0 = v1 + s0;                                               // 0x005c5d44: addu $v0, $v1, $s0
    v0 = v1 & 0x7f;                                             // 0x005c5d48: andi $v0, $v1, 0x7f
    v0 = v0 + s0;                                               // 0x005c5d4c: addu $v0, $v0, $s0
    goto label_0x5c5d5c;                                        // 0x005c5d50: b 0x5c5d5c
    *(uint8_t*)((v0) + 0xc98) = 0;                              // 0x005c5d54: sb $zero, 0xc98($v0)
label_0x5c5d58:
    *(uint8_t*)((v0) + 0xc94) = 0;                              // 0x005c5d58: sb $zero, 0xc94($v0)
label_0x5c5d5c:
    v0 = 0;                                                     // 0x005c5d5c: move $v0, $zero
label_0x5c5d60:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c5d60: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c5d64: lq $s0, 0($sp)
    return;                                                     // 0x005c5d68: jr $ra
    sp = sp + 0x20;                                             // 0x005c5d6c: addiu $sp, $sp, 0x20
}