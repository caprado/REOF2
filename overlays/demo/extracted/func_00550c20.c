/** @category game/ui @status complete @author caprado */
void func_00550c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550c20: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00550c24: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550c28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00550c2c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 2);                                  // 0x00550c30: lb $a1, 2($a0)
    if (a1 == v1) goto label_0x550c6c;                          // 0x00550c34: beq $a1, $v1, 0x550c6c
    s0 = a0;                                                    // 0x00550c38: move $s0, $a0
    if (a1 == 0) goto label_0x550c4c;                           // 0x00550c3c: beqz $a1, 0x550c4c
    /* nop */                                                   // 0x00550c40: nop 
    goto label_0x550c78;                                        // 0x00550c44: b 0x550c78
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550c48: ld $ra, 0x10($sp)
label_0x550c4c:
    func_001af240();  // 1af240                                 // 0x00550c4c: jal 0x1af240
    /* nop */                                                   // 0x00550c50: nop 
    func_00551840();  // 551840                                 // 0x00550c54: jal 0x551840
    a0 = s0;                                                    // 0x00550c58: move $a0, $s0
    v1 = *(int8_t*)((s0) + 2);                                  // 0x00550c5c: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x00550c60: addiu $v1, $v1, 1
    goto label_0x550c74;                                        // 0x00550c64: b 0x550c74
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00550c68: sb $v1, 2($s0)
label_0x550c6c:
    func_00552660();  // 552660                                 // 0x00550c6c: jal 0x552660
    /* nop */                                                   // 0x00550c70: nop 
label_0x550c74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550c74: ld $ra, 0x10($sp)
label_0x550c78:
    s0 = *(vec128_t*)(sp);                                      // 0x00550c78: lq $s0, 0($sp)
    return;                                                     // 0x00550c7c: jr $ra
    sp = sp + 0x20;                                             // 0x00550c80: addiu $sp, $sp, 0x20
}