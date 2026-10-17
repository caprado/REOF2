void func_00688ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00688ae0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00688ae4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00688ae8: sq $s1, 0x10($sp)
    func_005f5690();  // 5f5690                                 // 0x00688aec: jal 0x5f5690
    *(vec128_t*)(sp) = s0;                                      // 0x00688af0: sq $s0, 0($sp)
    s0 = 0x39 << 16;                                            // 0x00688af4: lui $s0, 0x39
    s1 = 0;                                                     // 0x00688af8: move $s1, $zero
    s0 = 0x00396e10;  // s0 + 0x6e10                            // 0x00688afc: addiu $s0, $s0, 0x6e10
label_0x688b00:
    v0 = *(int8_t*)(s0);                                        // 0x00688b00: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x688b80;                           // 0x00688b04: beqz $v0, 0x688b80
    /* nop */                                                   // 0x00688b08: nop 
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x00688b0c: sw $zero, 0x2c($s0)
    v0 = -3;                                                    // 0x00688b10: addiu $v0, $zero, -3
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x00688b14: sw $zero, 0x30($s0)
    *(uint32_t*)((s0) + 0x34) = 0;                              // 0x00688b18: sw $zero, 0x34($s0)
    *(uint32_t*)((s0) + 0x38) = 0;                              // 0x00688b1c: sw $zero, 0x38($s0)
    *(uint32_t*)((s0) + 0x3c) = 0;                              // 0x00688b20: sw $zero, 0x3c($s0)
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x00688b24: lw $v1, 0x20($s0)
    v0 = v1 & v0;                                               // 0x00688b28: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x00688b2c: sw $v0, 0x20($s0)
    *(uint8_t*)((s0) + 0x1b) = 0;                               // 0x00688b30: sb $zero, 0x1b($s0)
    *(uint8_t*)((s0) + 0x27) = 0;                               // 0x00688b34: sb $zero, 0x27($s0)
    v0 = g_0024b1a8;  // Global at 0x0024b1a8 (gp-0x5f48)       // 0x00688b38: lb $v0, -0x5f48($gp)
    if (v0 == 0) goto label_0x688b80;                           // 0x00688b3c: beqz $v0, 0x688b80
    /* nop */                                                   // 0x00688b40: nop 
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x00688b44: lw $v0, 0x20($s0)
    v0 = v0 & 1;                                                // 0x00688b48: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x688b80;                           // 0x00688b4c: beqz $v0, 0x688b80
    at = 0x31 << 16;                                            // 0x00688b50: lui $at, 0x31
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00688b54: lbu $v1, 1($s0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00688b58: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x688b80;                          // 0x00688b5c: bne $v1, $v0, 0x688b80
    a0 = s0;                                                    // 0x00688b60: move $a0, $s0
    func_00688fe0();  // 688fe0                                 // 0x00688b64: jal 0x688fe0
    /* nop */                                                   // 0x00688b68: nop 
    func_0068a430();  // 68a430                                 // 0x00688b6c: jal 0x68a430
    a0 = s0;                                                    // 0x00688b70: move $a0, $s0
    v0 = g_0024b1a4;  // Global at 0x0024b1a4 (gp-0x5f4c)       // 0x00688b74: lb $v0, -0x5f4c($gp)
    v0 = v0 + 1;                                                // 0x00688b78: addiu $v0, $v0, 1
    g_0024b1a4 = v0;  // Global at 0x0024b1a4 (gp-0x5f4c)       // 0x00688b7c: sb $v0, -0x5f4c($gp)
label_0x688b80:
    s1 = s1 + 1;                                                // 0x00688b80: addiu $s1, $s1, 1
    v0 = (s1 < 0x10) ? 1 : 0;                                   // 0x00688b84: slti $v0, $s1, 0x10
    if (v0 != 0) goto label_0x688b00;                           // 0x00688b88: bnez $v0, 0x688b00
    s0 = s0 + 0x40;                                             // 0x00688b8c: addiu $s0, $s0, 0x40
    func_006899a0();  // 6899a0                                 // 0x00688b90: jal 0x6899a0
    /* nop */                                                   // 0x00688b94: nop 
    v1 = 1;                                                     // 0x00688b98: addiu $v1, $zero, 1
    g_0024b19c = v1;  // Global at 0x0024b19c (gp-0x5f54)       // 0x00688b9c: sb $v1, -0x5f54($gp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00688ba0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00688ba4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00688ba8: lq $s0, 0($sp)
    return;                                                     // 0x00688bac: jr $ra
    sp = sp + 0x30;                                             // 0x00688bb0: addiu $sp, $sp, 0x30
}