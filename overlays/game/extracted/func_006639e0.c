void func_006639e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006639e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006639e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006639e8: sq $s0, 0($sp)
    goto label_0x663a18;                                        // 0x006639ec: b 0x663a18
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x006639f0: lw $s0, -0x6134($gp)
label_0x6639f4:
    v1 = *(int8_t*)(s0);                                        // 0x006639f4: lb $v1, 0($s0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x006639f8: lb $v0, 1($s0)
    v0 = v1 & v0;                                               // 0x006639fc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x663a14;                           // 0x00663a00: beqz $v0, 0x663a14
    /* nop */                                                   // 0x00663a04: nop 
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00663a08: lbu $v0, 0xbb0($s0)
    if (v0 == a0) goto label_0x663a20;                          // 0x00663a0c: beq $v0, $a0, 0x663a20
    /* nop */                                                   // 0x00663a10: nop 
label_0x663a14:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00663a14: lw $s0, 0x1c($s0)
label_0x663a18:
    if (s0 != 0) goto label_0x6639f4;                           // 0x00663a18: bnez $s0, 0x6639f4
    /* nop */                                                   // 0x00663a1c: nop 
label_0x663a20:
    if (s0 != 0) goto label_0x663a30;                           // 0x00663a20: bnez $s0, 0x663a30
    at = 0x31 << 16;                                            // 0x00663a24: lui $at, 0x31
    goto label_0x663ac0;                                        // 0x00663a28: b 0x663ac0
    v0 = 1;                                                     // 0x00663a2c: addiu $v0, $zero, 1
label_0x663a30:
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00663a30: lhu $a0, 0x1e2($s0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00663a34: lhu $v0, 0x37bc($at)
    if (a0 == v0) goto label_0x663a48;                          // 0x00663a38: beq $a0, $v0, 0x663a48
    v0 = 1;                                                     // 0x00663a3c: addiu $v0, $zero, 1
    goto label_0x663ac4;                                        // 0x00663a40: b 0x663ac4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00663a44: ld $ra, 0x10($sp)
label_0x663a48:
    goto label_0x663a74;                                        // 0x00663a48: b 0x663a74
    a1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00663a4c: lw $a1, -0x6144($gp)
label_0x663a50:
    v1 = *(int8_t*)(a1);                                        // 0x00663a50: lb $v1, 0($a1)
    v0 = *(int8_t*)((a1) + 1);                                  // 0x00663a54: lb $v0, 1($a1)
    v0 = v1 & v0;                                               // 0x00663a58: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x663a70;                           // 0x00663a5c: beqz $v0, 0x663a70
    /* nop */                                                   // 0x00663a60: nop 
    v0 = *(uint16_t*)((a1) + 0x1e2);                            // 0x00663a64: lhu $v0, 0x1e2($a1)
    if (v0 == a0) goto label_0x663a7c;                          // 0x00663a68: beq $v0, $a0, 0x663a7c
    /* nop */                                                   // 0x00663a6c: nop 
label_0x663a70:
    a1 = *(int32_t*)((a1) + 0x1c);                              // 0x00663a70: lw $a1, 0x1c($a1)
label_0x663a74:
    if (a1 != 0) goto label_0x663a50;                           // 0x00663a74: bnez $a1, 0x663a50
    /* nop */                                                   // 0x00663a78: nop 
label_0x663a7c:
    if (a1 != 0) goto label_0x663a8c;                           // 0x00663a7c: bnez $a1, 0x663a8c
    a0 = s0;                                                    // 0x00663a80: move $a0, $s0
    goto label_0x663ac0;                                        // 0x00663a84: b 0x663ac0
    v0 = 1;                                                     // 0x00663a88: addiu $v0, $zero, 1
label_0x663a8c:
    func_00614e20();  // 614e20                                 // 0x00663a8c: jal 0x614e20
    /* nop */                                                   // 0x00663a90: nop 
    func_00662070();  // 662070                                 // 0x00663a94: jal 0x662070
    a0 = s0;                                                    // 0x00663a98: move $a0, $s0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00663a9c: sb $zero, 1($s0)
    v0 = 7;                                                     // 0x00663aa0: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00663aa4: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x00663aa8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00663aac: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00663ab0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00663ab4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00663ab8: sb $zero, 0xb($s0)
    v0 = 0;                                                     // 0x00663abc: move $v0, $zero
label_0x663ac0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00663ac0: ld $ra, 0x10($sp)
label_0x663ac4:
    s0 = *(vec128_t*)(sp);                                      // 0x00663ac4: lq $s0, 0($sp)
    return;                                                     // 0x00663ac8: jr $ra
    sp = sp + 0x20;                                             // 0x00663acc: addiu $sp, $sp, 0x20
}