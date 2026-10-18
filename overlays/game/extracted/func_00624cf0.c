/** @category game/entity @status complete @author caprado */
void func_00624cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00624cf0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00624cf4: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00624cf8: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x28;                                             // 0x00624cfc: andi $v0, $v0, 0x28
    if (v0 == 0) goto label_0x624d10;                           // 0x00624d00: beqz $v0, 0x624d10
    v0 = 0;                                                     // 0x00624d04: move $v0, $zero
    goto label_0x624d7c;                                        // 0x00624d08: b 0x624d7c
    ra = *(int64_t*)(sp);                                       // 0x00624d0c: ld $ra, 0($sp)
label_0x624d10:
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00624d10: lbu $v1, 0xbb0($a0)
    v0 = 1;                                                     // 0x00624d14: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x624d78;                          // 0x00624d18: bne $v1, $v0, 0x624d78
    v0 = 0;                                                     // 0x00624d1c: move $v0, $zero
    at = 0x49 << 16;                                            // 0x00624d20: lui $at, 0x49
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x00624d24: lbu $v1, 3($a0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00624d28: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x624d74;                          // 0x00624d2c: bne $v1, $v0, 0x624d74
    /* nop */                                                   // 0x00624d30: nop 
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x00624d34: lw $v1, 0xf90($a0)
    v0 = v1 & 0x10;                                             // 0x00624d38: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x624d74;                           // 0x00624d3c: beqz $v0, 0x624d74
    v0 = v1 & 0x440;                                            // 0x00624d40: andi $v0, $v1, 0x440
    if (v0 == 0) goto label_0x624d74;                           // 0x00624d44: beqz $v0, 0x624d74
    /* nop */                                                   // 0x00624d48: nop 
    v0 = 2;                                                     // 0x00624d4c: addiu $v0, $zero, 2
    v1 = 0x1f;                                                  // 0x00624d50: addiu $v1, $zero, 0x1f
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00624d54: sb $v0, 8($a0)
    v0 = 0xa;                                                   // 0x00624d58: addiu $v0, $zero, 0xa
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x00624d5c: sb $v1, 9($a0)
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00624d60: sb $v0, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00624d64: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00624d68: sb $zero, 0xb($a0)
    goto label_0x624d78;                                        // 0x00624d6c: b 0x624d78
    v0 = 1;                                                     // 0x00624d70: addiu $v0, $zero, 1
label_0x624d74:
    v0 = 0;                                                     // 0x00624d74: move $v0, $zero
label_0x624d78:
    ra = *(int64_t*)(sp);                                       // 0x00624d78: ld $ra, 0($sp)
label_0x624d7c:
    return;                                                     // 0x00624d7c: jr $ra
    sp = sp + 0x10;                                             // 0x00624d80: addiu $sp, $sp, 0x10
}