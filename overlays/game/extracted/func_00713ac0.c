void func_00713ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00713ac0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00713ac4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00713ac8: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x00713acc: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00713ad0: sltiu $at, $v0, 8
    if (at == 0) goto label_0x713b70;                           // 0x00713ad4: beqz $at, 0x713b70
    s0 = a0;                                                    // 0x00713ad8: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x00713adc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00713ae0: sll $v0, $v0, 2
    v1 = 0x00755870;  // v1 + 0x5870                            // 0x00713ae4: addiu $v1, $v1, 0x5870
    v0 = v0 + v1;                                               // 0x00713ae8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00713aec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00713af0: jr $v0
    /* nop */                                                   // 0x00713af4: nop 
    func_00713bb0();  // 713bb0                                 // 0x00713af8: jal 0x713bb0
    /* nop */                                                   // 0x00713afc: nop 
    goto label_0x713b74;                                        // 0x00713b00: b 0x713b74
    a0 = s0;                                                    // 0x00713b04: move $a0, $s0
    func_00713c90();  // 713c90                                 // 0x00713b08: jal 0x713c90
    /* nop */                                                   // 0x00713b0c: nop 
    goto label_0x713b70;                                        // 0x00713b10: b 0x713b70
    /* nop */                                                   // 0x00713b14: nop 
    func_00713d00();  // 713d00                                 // 0x00713b18: jal 0x713d00
    /* nop */                                                   // 0x00713b1c: nop 
    goto label_0x713b70;                                        // 0x00713b20: b 0x713b70
    /* nop */                                                   // 0x00713b24: nop 
    func_00713cd0();  // 713cd0                                 // 0x00713b28: jal 0x713cd0
    /* nop */                                                   // 0x00713b2c: nop 
    goto label_0x713b70;                                        // 0x00713b30: b 0x713b70
    /* nop */                                                   // 0x00713b34: nop 
    func_00713cb0();  // 713cb0                                 // 0x00713b38: jal 0x713cb0
    /* nop */                                                   // 0x00713b3c: nop 
    goto label_0x713b70;                                        // 0x00713b40: b 0x713b70
    /* nop */                                                   // 0x00713b44: nop 
    func_00713cc0();  // 713cc0                                 // 0x00713b48: jal 0x713cc0
    /* nop */                                                   // 0x00713b4c: nop 
    goto label_0x713b70;                                        // 0x00713b50: b 0x713b70
    /* nop */                                                   // 0x00713b54: nop 
    func_00713ce0();  // 713ce0                                 // 0x00713b58: jal 0x713ce0
    /* nop */                                                   // 0x00713b5c: nop 
    goto label_0x713b70;                                        // 0x00713b60: b 0x713b70
    /* nop */                                                   // 0x00713b64: nop 
    func_00713cf0();  // 713cf0                                 // 0x00713b68: jal 0x713cf0
    /* nop */                                                   // 0x00713b6c: nop 
label_0x713b70:
    a0 = s0;                                                    // 0x00713b70: move $a0, $s0
label_0x713b74:
    func_00640760();  // 640760                                 // 0x00713b74: jal 0x640760
    /* nop */                                                   // 0x00713b78: nop 
    func_00601010();  // 601010                                 // 0x00713b7c: jal 0x601010
    a0 = s0;                                                    // 0x00713b80: move $a0, $s0
    func_00594500();  // 594500                                 // 0x00713b84: jal 0x594500
    a0 = s0;                                                    // 0x00713b88: move $a0, $s0
    func_00601040();  // 601040                                 // 0x00713b8c: jal 0x601040
    a0 = s0;                                                    // 0x00713b90: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713b94: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00713b98: lq $s0, 0($sp)
    return;                                                     // 0x00713b9c: jr $ra
    sp = sp + 0x20;                                             // 0x00713ba0: addiu $sp, $sp, 0x20
}