void func_00695990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00695990: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00695994: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00695998: sq $s0, 0($sp)
    goto label_0x695a2c;                                        // 0x0069599c: b 0x695a2c
    s0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x006959a0: lw $s0, -0x6144($gp)
label_0x6959a4:
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006959a4: lbu $a1, 3($s0)
    a0 = 0x36 << 16;                                            // 0x006959a8: lui $a0, 0x36
    a0 = 0x003586d0;  // a0 + -0x7930                           // 0x006959ac: addiu $a0, $a0, -0x7930
    v1 = *(int8_t*)(s0);                                        // 0x006959b0: lb $v1, 0($s0)
    a1 = a1 << 3;                                               // 0x006959b4: sll $a1, $a1, 3
    a0 = a0 + a1;                                               // 0x006959b8: addu $a0, $a0, $a1
    if (v1 == 0) goto label_0x695a24;                           // 0x006959bc: beqz $v1, 0x695a24
    a1 = *(int32_t*)(a0);                                       // 0x006959c0: lw $a1, 0($a0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x006959c4: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x695a24;                           // 0x006959c8: beqz $v1, 0x695a24
    /* nop */                                                   // 0x006959cc: nop 
    v1 = *(uint8_t*)((s0) + 0x549);                             // 0x006959d0: lbu $v1, 0x549($s0)
    a0 = s0 + 0x38;                                             // 0x006959d4: addiu $a0, $s0, 0x38
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006959d8: lh $v0, 0x540($s0)
    v1 = v1 << 4;                                               // 0x006959dc: sll $v1, $v1, 4
    v1 = a1 + v1;                                               // 0x006959e0: addu $v1, $a1, $v1
    a1 = *(int8_t*)((v1) + 0xc);                                // 0x006959e4: lb $a1, 0xc($v1)
    func_00596b10();  // 596b10                                 // 0x006959e8: jal 0x596b10
    a2 = (0 < v0) ? 1 : 0;                                      // 0x006959ec: slt $a2, $zero, $v0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006959f0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006959f4: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x695a24;                           // 0x006959f8: bnez $v1, 0x695a24
    at = 0x49 << 16;                                            // 0x006959fc: lui $at, 0x49
    v1 = g_00490102;  // Global at 0x00490102                   // 0x00695a00: lbu $v1, 0x102($at)
    if (v1 != 0) goto label_0x695a24;                           // 0x00695a04: bnez $v1, 0x695a24
    /* nop */                                                   // 0x00695a08: nop 
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00695a0c: lw $v0, 0x18($s0)
    /* call function at address in v0 */                        // 0x00695a10: jalr $v0
    a0 = s0;                                                    // 0x00695a14: move $a0, $s0
    v1 = 1;                                                     // 0x00695a18: addiu $v1, $zero, 1
    goto label_0x695a28;                                        // 0x00695a1c: b 0x695a28
    *(uint8_t*)((s0) + 0x198) = v1;                             // 0x00695a20: sb $v1, 0x198($s0)
label_0x695a24:
    *(uint8_t*)((s0) + 0x198) = 0;                              // 0x00695a24: sb $zero, 0x198($s0)
label_0x695a28:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00695a28: lw $s0, 0x1c($s0)
label_0x695a2c:
    if (s0 != 0) goto label_0x6959a4;                           // 0x00695a2c: bnez $s0, 0x6959a4
    /* nop */                                                   // 0x00695a30: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00695a34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00695a38: lq $s0, 0($sp)
    return;                                                     // 0x00695a3c: jr $ra
    sp = sp + 0x20;                                             // 0x00695a40: addiu $sp, $sp, 0x20
}