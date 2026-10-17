void func_006ec220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ec220: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ec224: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0x2c);                              // 0x006ec228: lw $v0, 0x2c($a0)
    v0 = v0 & 2;                                                // 0x006ec22c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6ec244;                           // 0x006ec230: beqz $v0, 0x6ec244
    v1 = 1;                                                     // 0x006ec234: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x006ec238: move $v0, $zero
    goto label_0x6ec254;                                        // 0x006ec23c: b 0x6ec254
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x006ec240: sw $v1, 0x18($a0)
label_0x6ec244:
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006ec244: lw $v1, 8($a0)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006ec248: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x006ec24c: jalr $v0
    /* nop */                                                   // 0x006ec250: nop 
label_0x6ec254:
    ra = *(int64_t*)(sp);                                       // 0x006ec254: ld $ra, 0($sp)
    return;                                                     // 0x006ec258: jr $ra
    sp = sp + 0x10;                                             // 0x006ec25c: addiu $sp, $sp, 0x10
}