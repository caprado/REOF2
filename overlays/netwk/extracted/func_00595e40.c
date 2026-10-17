void func_00595e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00595e40: addiu $sp, $sp, -0x30
    at = 0x68 << 16;                                            // 0x00595e44: lui $at, 0x68
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00595e48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00595e4c: sq $s0, 0($sp)
    v1 = g_0067ab60;  // Global at 0x0067ab60                   // 0x00595e50: lbu $v1, -0x54a0($at)
    if (v1 == 0) goto label_0x595eb8;                           // 0x00595e54: beqz $v1, 0x595eb8
    s0 = a0;                                                    // 0x00595e58: move $s0, $a0
    a0 = 0x68 << 16;                                            // 0x00595e5c: lui $a0, 0x68
    a0 = 0x0067ab60;  // a0 + -0x54a0                           // 0x00595e60: addiu $a0, $a0, -0x54a0
    func_0010ae00();  // 10ae00                                 // 0x00595e64: jal 0x10ae00
    *(uint32_t*)((sp) + 0x20) = a0;                             // 0x00595e68: sw $a0, 0x20($sp)
    *(uint16_t*)((sp) + 0x24) = v0;                             // 0x00595e6c: sh $v0, 0x24($sp)
    if (s0 == 0) goto label_0x595e84;                           // 0x00595e70: beqz $s0, 0x595e84
    *(uint8_t*)((sp) + 0x26) = 0;                               // 0x00595e74: sb $zero, 0x26($sp)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00595e78: lw $v1, 8($s0)
    if (v1 != 0) goto label_0x595e94;                           // 0x00595e7c: bnez $v1, 0x595e94
    /* nop */                                                   // 0x00595e80: nop 
label_0x595e84:
    v0 = 0x28;                                                  // 0x00595e84: addiu $v0, $zero, 0x28
    *(uint8_t*)((sp) + 0x28) = 0;                               // 0x00595e88: sb $zero, 0x28($sp)
    goto label_0x595ea4;                                        // 0x00595e8c: b 0x595ea4
    *(uint8_t*)((sp) + 0x27) = v0;                              // 0x00595e90: sb $v0, 0x27($sp)
label_0x595e94:
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x00595e94: lbu $v0, 2($v1)
    *(uint8_t*)((sp) + 0x27) = v0;                              // 0x00595e98: sb $v0, 0x27($sp)
    v0 = *(uint8_t*)((v1) + 3);                                 // 0x00595e9c: lbu $v0, 3($v1)
    *(uint8_t*)((sp) + 0x28) = v0;                              // 0x00595ea0: sb $v0, 0x28($sp)
label_0x595ea4:
    v0 = 0x68 << 16;                                            // 0x00595ea4: lui $v0, 0x68
    a0 = sp + 0x20;                                             // 0x00595ea8: addiu $a0, $sp, 0x20
    v0 = 0x0067abb0;  // v0 + -0x5450                           // 0x00595eac: addiu $v0, $v0, -0x5450
    func_00598250();  // 598250                                 // 0x00595eb0: jal 0x598250
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00595eb4: sw $v0, 0x2c($sp)
label_0x595eb8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00595eb8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00595ebc: lq $s0, 0($sp)
    return;                                                     // 0x00595ec0: jr $ra
    sp = sp + 0x30;                                             // 0x00595ec4: addiu $sp, $sp, 0x30
}