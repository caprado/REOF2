void func_006d09b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d09b0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x006d09b4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d09b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d09bc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d09c0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6d0a00;                          // 0x006d09c4: beq $v1, $v0, 0x6d0a00
    s0 = a0;                                                    // 0x006d09c8: move $s0, $a0
    if (v1 == 0) goto label_0x6d0a00;                           // 0x006d09cc: beqz $v1, 0x6d0a00
    /* nop */                                                   // 0x006d09d0: nop 
    v0 = *(uint8_t*)((s0) + 0xd81);                             // 0x006d09d4: lbu $v0, 0xd81($s0)
    if (v0 != 0) goto label_0x6d0a00;                           // 0x006d09d8: bnez $v0, 0x6d0a00
    a1 = 0xfa;                                                  // 0x006d09dc: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006d09e0: jal 0x612150
    /* nop */                                                   // 0x006d09e4: nop 
    if (v0 == 0) goto label_0x6d0a00;                           // 0x006d09e8: beqz $v0, 0x6d0a00
    a0 = s0;                                                    // 0x006d09ec: move $a0, $s0
    func_006d4bc0();  // 6d4bc0                                 // 0x006d09f0: jal 0x6d4bc0
    /* nop */                                                   // 0x006d09f4: nop 
    goto label_0x6d0a5c;                                        // 0x006d09f8: b 0x6d0a5c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d09fc: ld $ra, 0x10($sp)
label_0x6d0a00:
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006d0a00: lbu $v1, 0x115($s0)
    v0 = 0x75 << 16;                                            // 0x006d0a04: lui $v0, 0x75
    v0 = 0x0074c878;  // v0 + -0x3788                           // 0x006d0a08: addiu $v0, $v0, -0x3788
    v1 = v1 | 1;                                                // 0x006d0a0c: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006d0a10: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006d0a14: lbu $v1, 9($s0)
    v1 = v1 << 2;                                               // 0x006d0a18: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d0a1c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d0a20: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006d0a24: jalr $v0
    a0 = s0;                                                    // 0x006d0a28: move $a0, $s0
    at = 0x31 << 16;                                            // 0x006d0a2c: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006d0a30: lhu $a0, 0x37ba($at)
    v1 = (a0 < 0x15) ? 1 : 0;                                   // 0x006d0a34: slti $v1, $a0, 0x15
    if (v1 != 0) goto label_0x6d0a48;                           // 0x006d0a38: bnez $v1, 0x6d0a48
    at = (a0 < 0x18) ? 1 : 0;                                   // 0x006d0a3c: slti $at, $a0, 0x18
    if (at != 0) goto label_0x6d0a58;                           // 0x006d0a40: bnez $at, 0x6d0a58
    /* nop */                                                   // 0x006d0a44: nop 
label_0x6d0a48:
    a0 = 0x50;                                                  // 0x006d0a48: addiu $a0, $zero, 0x50
    a1 = 1;                                                     // 0x006d0a4c: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x006d0a50: jal 0x543620
    a2 = 0;                                                     // 0x006d0a54: move $a2, $zero
label_0x6d0a58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d0a58: ld $ra, 0x10($sp)
label_0x6d0a5c:
    s0 = *(vec128_t*)(sp);                                      // 0x006d0a5c: lq $s0, 0($sp)
    return;                                                     // 0x006d0a60: jr $ra
    sp = sp + 0x20;                                             // 0x006d0a64: addiu $sp, $sp, 0x20
}