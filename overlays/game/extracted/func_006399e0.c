void func_006399e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006399e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006399e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006399e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006399ec: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006399f0: move $s1, $a1
    func_001afb80();  // 1afb80                                 // 0x006399f4: jal 0x1afb80
    s0 = a0;                                                    // 0x006399f8: move $s0, $a0
    if (v0 == 0) goto label_0x639adc;                           // 0x006399fc: beqz $v0, 0x639adc
    v1 = s1 & 0xff;                                             // 0x00639a00: andi $v1, $s1, 0xff
    v1 = v1 + -3;                                               // 0x00639a04: addi $v1, $v1, -3
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00639a08: sltiu $at, $v1, 6
    if (at == 0) goto label_0x639adc;                           // 0x00639a0c: beqz $at, 0x639adc
    a0 = 0x75 << 16;                                            // 0x00639a10: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00639a14: sll $v1, $v1, 2
    a0 = 0x00753330;  // a0 + 0x3330                            // 0x00639a18: addiu $a0, $a0, 0x3330
    v1 = v1 + a0;                                               // 0x00639a1c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00639a20: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00639a24: jr $v1
    /* nop */                                                   // 0x00639a28: nop 
label_0x639a2c:
    v0 = *(int32_t*)((s0) + 0x138);                             // 0x00639a2c: lw $v0, 0x138($s0)
    at = (v0 < 0xc9) ? 1 : 0;                                   // 0x00639a30: slti $at, $v0, 0xc9
    if (at == 0) goto label_0x639a44;                           // 0x00639a34: beqz $at, 0x639a44
    at = (v0 < 0x2bc) ? 1 : 0;                                  // 0x00639a38: slti $at, $v0, 0x2bc
    goto label_0x639a54;                                        // 0x00639a3c: b 0x639a54
    a0 = 1;                                                     // 0x00639a40: addiu $a0, $zero, 1
label_0x639a44:
    if (at == 0) goto label_0x639a54;                           // 0x00639a44: beqz $at, 0x639a54
    a0 = 3;                                                     // 0x00639a48: addiu $a0, $zero, 3
    goto label_0x639a54;                                        // 0x00639a4c: b 0x639a54
    a0 = 2;                                                     // 0x00639a50: addiu $a0, $zero, 2
label_0x639a54:
    func_001ba1c0();  // 1ba1c0                                 // 0x00639a54: jal 0x1ba1c0
    /* nop */                                                   // 0x00639a58: nop 
    goto label_0x639ae0;                                        // 0x00639a5c: b 0x639ae0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00639a60: ld $ra, 0x20($sp)
label_0x639a64:
    func_001ba1c0();  // 1ba1c0                                 // 0x00639a64: jal 0x1ba1c0
    a0 = 4;                                                     // 0x00639a68: addiu $a0, $zero, 4
    goto label_0x639adc;                                        // 0x00639a6c: b 0x639adc
    /* nop */                                                   // 0x00639a70: nop 
label_0x639a74:
    func_005c5b30();  // 5c5b30                                 // 0x00639a74: jal 0x5c5b30
    a0 = s0;                                                    // 0x00639a78: move $a0, $s0
    a1 = v0 & 0xffff;                                           // 0x00639a7c: andi $a1, $v0, 0xffff
    v1 = 0x72 << 16;                                            // 0x00639a80: lui $v1, 0x72
    a0 = a1 << 4;                                               // 0x00639a84: sll $a0, $a1, 4
    v1 = 0x00726f98;  // v1 + 0x6f98                            // 0x00639a88: addiu $v1, $v1, 0x6f98
    a0 = a0 + a1;                                               // 0x00639a8c: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00639a90: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00639a94: addu $v1, $v1, $a0
    a0 = *(uint8_t*)(v1);                                       // 0x00639a98: lbu $a0, 0($v1)
    if (a0 == 0) goto label_0x639adc;                           // 0x00639a9c: beqz $a0, 0x639adc
    /* nop */                                                   // 0x00639aa0: nop 
    func_001ba1c0();  // 1ba1c0                                 // 0x00639aa4: jal 0x1ba1c0
    /* nop */                                                   // 0x00639aa8: nop 
    goto label_0x639adc;                                        // 0x00639aac: b 0x639adc
    /* nop */                                                   // 0x00639ab0: nop 
label_0x639ab4:
    func_001ba1c0();  // 1ba1c0                                 // 0x00639ab4: jal 0x1ba1c0
    a0 = 1;                                                     // 0x00639ab8: addiu $a0, $zero, 1
    goto label_0x639adc;                                        // 0x00639abc: b 0x639adc
    /* nop */                                                   // 0x00639ac0: nop 
label_0x639ac4:
    func_001ba1c0();  // 1ba1c0                                 // 0x00639ac4: jal 0x1ba1c0
    a0 = 2;                                                     // 0x00639ac8: addiu $a0, $zero, 2
    goto label_0x639adc;                                        // 0x00639acc: b 0x639adc
    /* nop */                                                   // 0x00639ad0: nop 
label_0x639ad4:
    func_001ba1c0();  // 1ba1c0                                 // 0x00639ad4: jal 0x1ba1c0
    a0 = 3;                                                     // 0x00639ad8: addiu $a0, $zero, 3
label_0x639adc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00639adc: ld $ra, 0x20($sp)
label_0x639ae0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00639ae0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00639ae4: lq $s0, 0($sp)
    return;                                                     // 0x00639ae8: jr $ra
    sp = sp + 0x30;                                             // 0x00639aec: addiu $sp, $sp, 0x30
}