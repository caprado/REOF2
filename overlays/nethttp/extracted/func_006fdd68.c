void func_006fdd68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fdd68: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fdd6c: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fdd70: sd $s0, 0($sp)
    s3 = a1;                                                    // 0x006fdd74: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fdd78: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006fdd7c: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fdd80: sd $s2, 0x20($sp)
    if (a0 != 0) goto label_0x6fdd94;                           // 0x006fdd84: bnez $a0, 0x6fdd94
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fdd88: sd $s1, 0x10($sp)
    goto label_0x6fdde4;                                        // 0x006fdd8c: b 0x6fdde4
    v0 = -1;                                                    // 0x006fdd90: addiu $v0, $zero, -1
label_0x6fdd94:
    v0 = -1;                                                    // 0x006fdd94: addiu $v0, $zero, -1
    s2 = *(int32_t*)((a0) + 4);                                 // 0x006fdd98: lw $s2, 4($a0)
    v1 = (v0 < s0) ? 1 : 0;                                     // 0x006fdd9c: slt $v1, $v0, $s0
    if (v1 == 0) s0 = v0;                                       // 0x006fdda0: movz $s0, $v0, $v1
    goto label_0x6fddd0;                                        // 0x006fdda4: b 0x6fddd0
    s1 = *(int32_t*)(s2);                                       // 0x006fdda8: lw $s1, 0($s2)
    /* nop */                                                   // 0x006fddac: nop 
label_0x6fddb0:
    v1 = s0 << 2;                                               // 0x006fddb0: sll $v1, $s0, 2
    a1 = s3;                                                    // 0x006fddb4: move $a1, $s3
    v1 = v1 + v0;                                               // 0x006fddb8: addu $v1, $v1, $v0
    a2 = *(int32_t*)(v1);                                       // 0x006fddbc: lw $a2, 0($v1)
    func_006d8a00();  // 6d8a00                                 // 0x006fddc0: jal 0x6d8a00
    a0 = *(int32_t*)((a2) + 4);                                 // 0x006fddc4: lw $a0, 4($a2)
    if (v0 == 0) goto label_0x6fdde4;                           // 0x006fddc8: beqz $v0, 0x6fdde4
    v0 = s0;                                                    // 0x006fddcc: move $v0, $s0
label_0x6fddd0:
    s0 = s0 + 1;                                                // 0x006fddd0: addiu $s0, $s0, 1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006fddd4: slt $v0, $s0, $s1
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6fddb0; }  // 0x006fddd8: bnezl $v0, 0x6fddb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fdddc: lw $v0, 4($s2)
    v0 = -1;                                                    // 0x006fdde0: addiu $v0, $zero, -1
label_0x6fdde4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fdde4: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fdde8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fddec: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fddf0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fddf4: ld $s0, 0($sp)
    return;                                                     // 0x006fddf8: jr $ra
    sp = sp + 0x50;                                             // 0x006fddfc: addiu $sp, $sp, 0x50
}