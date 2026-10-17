void func_005cdd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cdd50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cdd54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cdd58: sq $s0, 0($sp)
    func_006bbd10();  // 6bbd10                                 // 0x005cdd5c: jal 0x6bbd10
    s0 = a0;                                                    // 0x005cdd60: move $s0, $a0
    v1 = -1;                                                    // 0x005cdd64: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5cdda4;                          // 0x005cdd68: beq $v0, $v1, 0x5cdda4
    /* nop */                                                   // 0x005cdd6c: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cdd70: lbu $v1, 1($s0)
    if (v1 != 0) goto label_0x5cdd90;                           // 0x005cdd74: bnez $v1, 0x5cdd90
    /* nop */                                                   // 0x005cdd78: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005cdd7c: lw $v1, 4($s0)
    v0 = v0 & 0xffff;                                           // 0x005cdd80: andi $v0, $v0, 0xffff
    v0 = v0 ^ v1;                                               // 0x005cdd84: xor $v0, $v0, $v1
    goto label_0x5cdda8;                                        // 0x005cdd88: b 0x5cdda8
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cdd8c: sltiu $v0, $v0, 1
label_0x5cdd90:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005cdd90: lw $v1, 4($s0)
    v0 = v0 & 0xffff;                                           // 0x005cdd94: andi $v0, $v0, 0xffff
    v0 = v0 ^ v1;                                               // 0x005cdd98: xor $v0, $v0, $v1
    goto label_0x5cdda8;                                        // 0x005cdd9c: b 0x5cdda8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cdda0: sltu $v0, $zero, $v0
label_0x5cdda4:
    v0 = 0;                                                     // 0x005cdda4: move $v0, $zero
label_0x5cdda8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cdda8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cddac: lq $s0, 0($sp)
    return;                                                     // 0x005cddb0: jr $ra
    sp = sp + 0x20;                                             // 0x005cddb4: addiu $sp, $sp, 0x20
}