void func_00684c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00684c50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684c54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00684c58: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00684c5c: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x00684c60: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x00684c64: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x00684c68: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x00684c6c: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00684c70: sb $zero, 0xa($a0)
    func_006159e0();  // 6159e0                                 // 0x00684c74: jal 0x6159e0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00684c78: sb $zero, 0xb($a0)
    if (v0 != 0) goto label_0x684ce0;                           // 0x00684c7c: bnez $v0, 0x684ce0
    /* nop */                                                   // 0x00684c80: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00684c84: lbu $v1, 4($s0)
    v0 = 6;                                                     // 0x00684c88: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x684ca8;                          // 0x00684c8c: bne $v1, $v0, 0x684ca8
    v0 = 9;                                                     // 0x00684c90: addiu $v0, $zero, 9
    v1 = 1;                                                     // 0x00684c94: addiu $v1, $zero, 1
    v0 = 0x18;                                                  // 0x00684c98: addiu $v0, $zero, 0x18
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00684c9c: sb $v1, 8($s0)
    goto label_0x684cd0;                                        // 0x00684ca0: b 0x684cd0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00684ca4: sb $v0, 9($s0)
label_0x684ca8:
    if (v1 != v0) goto label_0x684cc4;                          // 0x00684ca8: bne $v1, $v0, 0x684cc4
    /* nop */                                                   // 0x00684cac: nop 
    v1 = 1;                                                     // 0x00684cb0: addiu $v1, $zero, 1
    v0 = 0x19;                                                  // 0x00684cb4: addiu $v0, $zero, 0x19
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00684cb8: sb $v1, 8($s0)
    goto label_0x684cd0;                                        // 0x00684cbc: b 0x684cd0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00684cc0: sb $v0, 9($s0)
label_0x684cc4:
    v0 = 1;                                                     // 0x00684cc4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00684cc8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00684ccc: sb $zero, 9($s0)
label_0x684cd0:
    func_00685af0();  // 685af0                                 // 0x00684cd0: jal 0x685af0
    a0 = s0;                                                    // 0x00684cd4: move $a0, $s0
    goto label_0x684d04;                                        // 0x00684cd8: b 0x684d04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684cdc: ld $ra, 0x10($sp)
label_0x684ce0:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00684ce0: lbu $v1, 4($s0)
    v0 = 0x72 << 16;                                            // 0x00684ce4: lui $v0, 0x72
    v0 = 0x00726da0;  // v0 + 0x6da0                            // 0x00684ce8: addiu $v0, $v0, 0x6da0
    v1 = v1 << 2;                                               // 0x00684cec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00684cf0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00684cf4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00684cf8: jalr $v0
    a0 = s0;                                                    // 0x00684cfc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684d00: ld $ra, 0x10($sp)
label_0x684d04:
    s0 = *(vec128_t*)(sp);                                      // 0x00684d04: lq $s0, 0($sp)
    return;                                                     // 0x00684d08: jr $ra
    sp = sp + 0x20;                                             // 0x00684d0c: addiu $sp, $sp, 0x20
}