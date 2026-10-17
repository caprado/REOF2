void func_0034ec00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0034ec00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034ec04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034ec08: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0034ec0c: move $s0, $a0
label_0x34ec10:
    v1 = g_0024b064;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034ec10: lh $v1, -0x608c($gp)
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0034ec14: sltu $v1, $zero, $v1
    v1 = v1 ^ 1;                                                // 0x0034ec18: xori $v1, $v1, 1
    if (v1 != 0) goto label_0x34ec78;                           // 0x0034ec1c: bnez $v1, 0x34ec78
    /* nop */                                                   // 0x0034ec20: nop 
    func_0034ee40();  // 34ee40                                 // 0x0034ec24: jal 0x34ee40
    /* nop */                                                   // 0x0034ec28: nop 
    if (v0 == 0) goto label_0x34ec98;                           // 0x0034ec2c: beqz $v0, 0x34ec98
    v1 = 1;                                                     // 0x0034ec30: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x0034ec34: lui $at, 0x49
    *(uint8_t*)((v0) + 0xe) = v1;                               // 0x0034ec38: sb $v1, 0xe($v0)
    v1 = g_004912b8;  // Global at 0x004912b8                   // 0x0034ec3c: lw $v1, 0x12b8($at)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x0034ec40: sw $v1, 8($v0)
    at = 0xa4 << 16;                                            // 0x0034ec44: lui $at, 0xa4
    v1 = *(int32_t*)((v0) + 8);                                 // 0x0034ec48: lw $v1, 8($v0)
    at = 0x00a4c479;  // at | 0xc479                            // 0x0034ec4c: ori $at, $at, 0xc479
    at = ((unsigned)v1 < (unsigned)at) ? 1 : 0;                 // 0x0034ec50: sltu $at, $v1, $at
    if (at != 0) goto label_0x34ec64;                           // 0x0034ec54: bnez $at, 0x34ec64
    /* nop */                                                   // 0x0034ec58: nop 
    v1 = 0xa4 << 16;                                            // 0x0034ec5c: lui $v1, 0xa4
    v1 = 0x00a4c478;  // v1 | 0xc478                            // 0x0034ec60: ori $v1, $v1, 0xc478
label_0x34ec64:
    *(uint32_t*)((v0) + 8) = v1;                                // 0x0034ec64: sw $v1, 8($v0)
    v1 = 9;                                                     // 0x0034ec68: addiu $v1, $zero, 9
    *(uint16_t*)((v0) + 0xc) = s0;                              // 0x0034ec6c: sh $s0, 0xc($v0)
    goto label_0x34ec98;                                        // 0x0034ec70: b 0x34ec98
    *(uint8_t*)((v0) + 0xf) = v1;                               // 0x0034ec74: sb $v1, 0xf($v0)
label_0x34ec78:
    v1 = g_0024b060;  // Global at 0x0024b060 (gp-0x6090)       // 0x0034ec78: lb $v1, -0x6090($gp)
    at = (v1 < 9) ? 1 : 0;                                      // 0x0034ec7c: slti $at, $v1, 9
    if (at == 0) goto label_0x34ec98;                           // 0x0034ec80: beqz $at, 0x34ec98
    /* nop */                                                   // 0x0034ec84: nop 
    func_0034efb0();  // 34efb0                                 // 0x0034ec88: jal 0x34efb0
    /* nop */                                                   // 0x0034ec8c: nop 
    if (v0 != 0) goto label_0x34ec10;                           // 0x0034ec90: bnez $v0, 0x34ec10
    /* nop */                                                   // 0x0034ec94: nop 
label_0x34ec98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034ec98: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034ec9c: lq $s0, 0($sp)
    return;                                                     // 0x0034eca0: jr $ra
    sp = sp + 0x20;                                             // 0x0034eca4: addiu $sp, $sp, 0x20
}