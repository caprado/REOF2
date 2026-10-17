void func_006ed810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ed810: addiu $sp, $sp, -0x10
    v0 = -1;                                                    // 0x006ed814: addiu $v0, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x006ed818: sd $ra, 0($sp)
    func_006efe00();  // 6efe00                                 // 0x006ed81c: jal 0x6efe00
    *(uint16_t*)((a0) + 0x1c) = v0;                             // 0x006ed820: sh $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x6ed834;                           // 0x006ed824: bnez $v0, 0x6ed834
    a0 = 2;                                                     // 0x006ed828: addiu $a0, $zero, 2
    goto label_0x6ed858;                                        // 0x006ed82c: b 0x6ed858
    v0 = 0;                                                     // 0x006ed830: move $v0, $zero
label_0x6ed834:
    at = 0x25 << 16;                                            // 0x006ed834: lui $at, 0x25
    *(uint8_t*)((v0) + 8) = a0;                                 // 0x006ed838: sb $a0, 8($v0)
    v1 = -1;                                                    // 0x006ed83c: addiu $v1, $zero, -1
    *(uint8_t*)((v0) + 9) = 0;                                  // 0x006ed840: sb $zero, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006ed844: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006ed848: sb $zero, 0xb($v0)
    a0 = g_0024970c;  // Global at 0x0024970c                   // 0x006ed84c: lw $a0, -0x68f4($at)
    *(uint32_t*)((v0) + 0x1d8) = a0;                            // 0x006ed850: sw $a0, 0x1d8($v0)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006ed854: sh $v1, 0x540($v0)
label_0x6ed858:
    ra = *(int64_t*)(sp);                                       // 0x006ed858: ld $ra, 0($sp)
    return;                                                     // 0x006ed85c: jr $ra
    sp = sp + 0x10;                                             // 0x006ed860: addiu $sp, $sp, 0x10
}