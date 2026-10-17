void func_0054bbc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054bbc0: addiu $sp, $sp, -0x30
    v0 = 3;                                                     // 0x0054bbc4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054bbc8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054bbcc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054bbd0: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0054bbd4: move $s1, $a1
    v1 = *(int8_t*)((a0) + 3);                                  // 0x0054bbd8: lb $v1, 3($a0)
    if (v1 == v0) goto label_0x54bd38;                          // 0x0054bbdc: beq $v1, $v0, 0x54bd38
    s0 = a0;                                                    // 0x0054bbe0: move $s0, $a0
    v0 = 2;                                                     // 0x0054bbe4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54bc84;                          // 0x0054bbe8: beq $v1, $v0, 0x54bc84
    at = 0x63 << 16;                                            // 0x0054bbec: lui $at, 0x63
    v0 = 1;                                                     // 0x0054bbf0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54bc38;                          // 0x0054bbf4: beq $v1, $v0, 0x54bc38
    v0 = 0x4298 << 16;                                          // 0x0054bbf8: lui $v0, 0x4298
    if (v1 == 0) goto label_0x54bc0c;                           // 0x0054bbfc: beqz $v1, 0x54bc0c
    v0 = v1 + 1;                                                // 0x0054bc00: addiu $v0, $v1, 1
    goto label_0x54bd54;                                        // 0x0054bc04: b 0x54bd54
    v0 = 0;                                                     // 0x0054bc08: move $v0, $zero
label_0x54bc0c:
    func_00549240();  // 549240                                 // 0x0054bc0c: jal 0x549240
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x0054bc10: sb $v0, 3($s0)
    a0 = (int64_t)s1 << 0x38;                                   // 0x0054bc14: dsll32 $a0, $s1, 0x18
    func_0054c290();  // 54c290                                 // 0x0054bc18: jal 0x54c290
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0054bc1c: dsra32 $a0, $a0, 0x18
    func_005518e0();  // 5518e0                                 // 0x0054bc20: jal 0x5518e0
    a0 = 0x20;                                                  // 0x0054bc24: addiu $a0, $zero, 0x20
    func_00551b40();  // 551b40                                 // 0x0054bc28: jal 0x551b40
    /* nop */                                                   // 0x0054bc2c: nop 
    goto label_0x54bd50;                                        // 0x0054bc30: b 0x54bd50
    /* nop */                                                   // 0x0054bc34: nop 
label_0x54bc38:
    v1 = v1 + 1;                                                // 0x0054bc38: addiu $v1, $v1, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054bc3c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x0054bc40: sb $v1, 3($s0)
    func_00555000();  // 555000                                 // 0x0054bc44: jal 0x555000
    a0 = 0x118;                                                 // 0x0054bc48: addiu $a0, $zero, 0x118
    a3 = *(int8_t*)((s0) + 7);                                  // 0x0054bc4c: lb $a3, 7($s0)
    v0 = 0x63 << 16;                                            // 0x0054bc50: lui $v0, 0x63
    v0 = 0x0062d8b0;  // v0 + -0x2750                           // 0x0054bc54: addiu $v0, $v0, -0x2750
    a0 = 1;                                                     // 0x0054bc58: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x0054bc5c: move $a1, $zero
    a2 = 0x10;                                                  // 0x0054bc60: addiu $a2, $zero, 0x10
    v1 = a3 << 2;                                               // 0x0054bc64: sll $v1, $a3, 2
    v1 = v1 + a3;                                               // 0x0054bc68: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x0054bc6c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054bc70: addu $v0, $v0, $v1
    func_00552b10();  // 552b10                                 // 0x0054bc74: jal 0x552b10
    a3 = v0 + 0x24;                                             // 0x0054bc78: addiu $a3, $v0, 0x24
    goto label_0x54bd50;                                        // 0x0054bc7c: b 0x54bd50
    /* nop */                                                   // 0x0054bc80: nop 
label_0x54bc84:
    a3 = *(int8_t*)((s0) + 7);                                  // 0x0054bc84: lb $a3, 7($s0)
    v1 = g_0062d898;  // Global at 0x0062d898                   // 0x0054bc88: lw $v1, -0x2768($at)
    a0 = 0x63 << 16;                                            // 0x0054bc8c: lui $a0, 0x63
    a0 = 0x0062d8b0;  // a0 + -0x2750                           // 0x0054bc90: addiu $a0, $a0, -0x2750
    a2 = a3 << 2;                                               // 0x0054bc94: sll $a2, $a3, 2
    at = 0x63 << 16;                                            // 0x0054bc98: lui $at, 0x63
    a3 = a2 + a3;                                               // 0x0054bc9c: addu $a3, $a2, $a3
    v0 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x0054bca0: lw $v0, -0x2760($at)
    at = 0x63 << 16;                                            // 0x0054bca4: lui $at, 0x63
    a2 = v1 | v0;                                               // 0x0054bca8: or $a2, $v1, $v0
    a1 = g_0062d890;  // Global at 0x0062d890                   // 0x0054bcac: lw $a1, -0x2770($at)
    v0 = a3 << 2;                                               // 0x0054bcb0: sll $v0, $a3, 2
    v0 = a0 + v0;                                               // 0x0054bcb4: addu $v0, $a0, $v0
    func_00552f10();  // 552f10                                 // 0x0054bcb8: jal 0x552f10
    a0 = v0 + 0x24;                                             // 0x0054bcbc: addiu $a0, $v0, 0x24
    v1 = (int64_t)v0 << 0x38;                                   // 0x0054bcc0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0054bcc4: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x0054bcc8: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x54bcf0;                          // 0x0054bccc: beq $v1, $v0, 0x54bcf0
    /* nop */                                                   // 0x0054bcd0: nop 
    v0 = 1;                                                     // 0x0054bcd4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54bcf0;                          // 0x0054bcd8: beq $v1, $v0, 0x54bcf0
    /* nop */                                                   // 0x0054bcdc: nop 
    if (v1 == 0) goto label_0x54bd50;                           // 0x0054bce0: beqz $v1, 0x54bd50
    /* nop */                                                   // 0x0054bce4: nop 
    goto label_0x54bd50;                                        // 0x0054bce8: b 0x54bd50
    /* nop */                                                   // 0x0054bcec: nop 
label_0x54bcf0:
    a0 = *(int8_t*)((s0) + 7);                                  // 0x0054bcf0: lb $a0, 7($s0)
    v0 = 0x63 << 16;                                            // 0x0054bcf4: lui $v0, 0x63
    v0 = 0x0062d8b0;  // v0 + -0x2750                           // 0x0054bcf8: addiu $v0, $v0, -0x2750
    a1 = 0x14;                                                  // 0x0054bcfc: addiu $a1, $zero, 0x14
    v1 = a0 << 2;                                               // 0x0054bd00: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054bd04: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054bd08: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054bd0c: addu $v0, $v0, $v1
    func_005a3e30();  // 5a3e30                                 // 0x0054bd10: jal 0x5a3e30
    a0 = v0 + 0x24;                                             // 0x0054bd14: addiu $a0, $v0, 0x24
    v1 = *(int8_t*)((s0) + 3);                                  // 0x0054bd18: lb $v1, 3($s0)
    v0 = 2;                                                     // 0x0054bd1c: addiu $v0, $zero, 2
    v1 = v1 + 1;                                                // 0x0054bd20: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x0054bd24: sb $v1, 3($s0)
    func_00554fa0();  // 554fa0                                 // 0x0054bd28: jal 0x554fa0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0054bd2c: sw $v0, 0x18($s0)
    goto label_0x54bd50;                                        // 0x0054bd30: b 0x54bd50
    /* nop */                                                   // 0x0054bd34: nop 
label_0x54bd38:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x0054bd38: lw $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x0054bd3c: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x54bd50;                           // 0x0054bd40: bgez $v0, 0x54bd50
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0054bd44: sw $v0, 0x18($s0)
    goto label_0x54bd54;                                        // 0x0054bd48: b 0x54bd54
    v0 = 1;                                                     // 0x0054bd4c: addiu $v0, $zero, 1
label_0x54bd50:
    v0 = 0;                                                     // 0x0054bd50: move $v0, $zero
label_0x54bd54:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054bd54: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054bd58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054bd5c: lq $s0, 0($sp)
    return;                                                     // 0x0054bd60: jr $ra
    sp = sp + 0x30;                                             // 0x0054bd64: addiu $sp, $sp, 0x30
}