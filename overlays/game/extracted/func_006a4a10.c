void func_006a4a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a4a10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a4a14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a4a18: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x006a4a1c: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006a4a20: sltiu $at, $v0, 8
    if (at == 0) goto label_0x6a4ac0;                           // 0x006a4a24: beqz $at, 0x6a4ac0
    s0 = a0;                                                    // 0x006a4a28: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x006a4a2c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006a4a30: sll $v0, $v0, 2
    v1 = 0x00753d20;  // v1 + 0x3d20                            // 0x006a4a34: addiu $v1, $v1, 0x3d20
    v0 = v0 + v1;                                               // 0x006a4a38: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a4a3c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a4a40: jr $v0
    /* nop */                                                   // 0x006a4a44: nop 
    func_006a4b00();  // 6a4b00                                 // 0x006a4a48: jal 0x6a4b00
    /* nop */                                                   // 0x006a4a4c: nop 
    goto label_0x6a4ac4;                                        // 0x006a4a50: b 0x6a4ac4
    a0 = s0;                                                    // 0x006a4a54: move $a0, $s0
    func_006a4b80();  // 6a4b80                                 // 0x006a4a58: jal 0x6a4b80
    /* nop */                                                   // 0x006a4a5c: nop 
    goto label_0x6a4ac0;                                        // 0x006a4a60: b 0x6a4ac0
    /* nop */                                                   // 0x006a4a64: nop 
    func_006a4bf0();  // 6a4bf0                                 // 0x006a4a68: jal 0x6a4bf0
    /* nop */                                                   // 0x006a4a6c: nop 
    goto label_0x6a4ac0;                                        // 0x006a4a70: b 0x6a4ac0
    /* nop */                                                   // 0x006a4a74: nop 
    func_006a4bc0();  // 6a4bc0                                 // 0x006a4a78: jal 0x6a4bc0
    /* nop */                                                   // 0x006a4a7c: nop 
    goto label_0x6a4ac0;                                        // 0x006a4a80: b 0x6a4ac0
    /* nop */                                                   // 0x006a4a84: nop 
    func_006a4ba0();  // 6a4ba0                                 // 0x006a4a88: jal 0x6a4ba0
    /* nop */                                                   // 0x006a4a8c: nop 
    goto label_0x6a4ac0;                                        // 0x006a4a90: b 0x6a4ac0
    /* nop */                                                   // 0x006a4a94: nop 
    func_006a4bb0();  // 6a4bb0                                 // 0x006a4a98: jal 0x6a4bb0
    /* nop */                                                   // 0x006a4a9c: nop 
    goto label_0x6a4ac0;                                        // 0x006a4aa0: b 0x6a4ac0
    /* nop */                                                   // 0x006a4aa4: nop 
    func_006a4bd0();  // 6a4bd0                                 // 0x006a4aa8: jal 0x6a4bd0
    /* nop */                                                   // 0x006a4aac: nop 
    goto label_0x6a4ac0;                                        // 0x006a4ab0: b 0x6a4ac0
    /* nop */                                                   // 0x006a4ab4: nop 
    func_006a4be0();  // 6a4be0                                 // 0x006a4ab8: jal 0x6a4be0
    /* nop */                                                   // 0x006a4abc: nop 
label_0x6a4ac0:
    a0 = s0;                                                    // 0x006a4ac0: move $a0, $s0
label_0x6a4ac4:
    func_00640760();  // 640760                                 // 0x006a4ac4: jal 0x640760
    /* nop */                                                   // 0x006a4ac8: nop 
    func_00601010();  // 601010                                 // 0x006a4acc: jal 0x601010
    a0 = s0;                                                    // 0x006a4ad0: move $a0, $s0
    func_00594500();  // 594500                                 // 0x006a4ad4: jal 0x594500
    a0 = s0;                                                    // 0x006a4ad8: move $a0, $s0
    func_00601040();  // 601040                                 // 0x006a4adc: jal 0x601040
    a0 = s0;                                                    // 0x006a4ae0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a4ae4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a4ae8: lq $s0, 0($sp)
    return;                                                     // 0x006a4aec: jr $ra
    sp = sp + 0x20;                                             // 0x006a4af0: addiu $sp, $sp, 0x20
}