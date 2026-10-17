void func_005d2ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d2ac0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005d2ac4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d2ac8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d2acc: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x10);                               // 0x005d2ad0: lb $a1, 0x10($a0)
    if (a1 == v1) goto label_0x5d2b34;                          // 0x005d2ad4: beq $a1, $v1, 0x5d2b34
    s0 = a0;                                                    // 0x005d2ad8: move $s0, $a0
    v1 = 1;                                                     // 0x005d2adc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d2b24;                          // 0x005d2ae0: beq $a1, $v1, 0x5d2b24
    /* nop */                                                   // 0x005d2ae4: nop 
    if (a1 == 0) goto label_0x5d2af8;                           // 0x005d2ae8: beqz $a1, 0x5d2af8
    /* nop */                                                   // 0x005d2aec: nop 
    goto label_0x5d2b6c;                                        // 0x005d2af0: b 0x5d2b6c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d2af4: ld $ra, 0x10($sp)
label_0x5d2af8:
    func_0054de20();  // 54de20                                 // 0x005d2af8: jal 0x54de20
    /* nop */                                                   // 0x005d2afc: nop 
    v0 = 0x19;                                                  // 0x005d2b00: addiu $v0, $zero, 0x19
    a0 = 0x5d << 16;                                            // 0x005d2b04: lui $a0, 0x5d
    a0 = 0x005d36f0;  // a0 + 0x36f0                            // 0x005d2b08: addiu $a0, $a0, 0x36f0
    func_0055acd0();  // 55acd0                                 // 0x005d2b0c: jal 0x55acd0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d2b10: sb $v0, 0x42b($s0)
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d2b14: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d2b18: addiu $v1, $v1, 1
    goto label_0x5d2b68;                                        // 0x005d2b1c: b 0x5d2b68
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d2b20: sb $v1, 0x10($s0)
label_0x5d2b24:
    func_0054de40();  // 54de40                                 // 0x005d2b24: jal 0x54de40
    /* nop */                                                   // 0x005d2b28: nop 
    goto label_0x5d2b68;                                        // 0x005d2b2c: b 0x5d2b68
    /* nop */                                                   // 0x005d2b30: nop 
label_0x5d2b34:
    *(uint8_t*)((s0) + 0x13f7) = 0;                             // 0x005d2b34: sb $zero, 0x13f7($s0)
    at = 0x63 << 16;                                            // 0x005d2b38: lui $at, 0x63
    g_0062ddfe = v1;  // Global at 0x0062ddfe                   // 0x005d2b3c: sb $v1, -0x2202($at)
    v0 = 0x708;                                                 // 0x005d2b40: addiu $v0, $zero, 0x708
    at = 0x63 << 16;                                            // 0x005d2b44: lui $at, 0x63
    g_0062e788 = v0;  // Global at 0x0062e788                   // 0x005d2b48: sw $v0, -0x1878($at)
    at = 0x63 << 16;                                            // 0x005d2b4c: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005d2b50: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005d2b54: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d2b58: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d2b5c: lui $at, 0x63
    func_00545b60();  // 545b60                                 // 0x005d2b60: jal 0x545b60
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005d2b64: sb $zero, -0x21ff($at)
label_0x5d2b68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d2b68: ld $ra, 0x10($sp)
label_0x5d2b6c:
    s0 = *(vec128_t*)(sp);                                      // 0x005d2b6c: lq $s0, 0($sp)
    return;                                                     // 0x005d2b70: jr $ra
    sp = sp + 0x20;                                             // 0x005d2b74: addiu $sp, $sp, 0x20
}