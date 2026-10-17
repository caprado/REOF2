void func_006d82d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006d82d8: lui $v0, 0x70
    sp = sp + -0x50;                                            // 0x006d82dc: addiu $sp, $sp, -0x50
    v1 = g_007074a0;  // Global at 0x007074a0                   // 0x006d82e0: lw $v1, 0x74a0($v0)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d82e4: sd $ra, 0x40($sp)
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006d82e8: sw $a0, 4($sp)
    if (v1 == 0) goto label_0x6d831c;                           // 0x006d82ec: beqz $v1, 0x6d831c
    *(uint32_t*)((sp) + 0x30) = sp;                             // 0x006d82f0: sw $sp, 0x30($sp)
    v0 = 2;                                                     // 0x006d82f4: addiu $v0, $zero, 2
    a0 = v1;                                                    // 0x006d82f8: move $a0, $v1
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006d82fc: sw $v0, 0x20($sp)
    a1 = sp + 0x20;                                             // 0x006d8300: addiu $a1, $sp, 0x20
    func_006d6228();  // 6d6228                                 // 0x006d8304: jal 0x6d6228
    *(uint32_t*)((sp) + 0x24) = sp;                             // 0x006d8308: sw $sp, 0x24($sp)
    if (v0 == 0) goto label_0x6d8320;                           // 0x006d830c: beqz $v0, 0x6d8320
    a1 = 0x70 << 16;                                            // 0x006d8310: lui $a1, 0x70
    goto label_0x6d834c;                                        // 0x006d8314: b 0x6d834c
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d8318: lw $v1, 4($v0)
label_0x6d831c:
    a1 = 0x70 << 16;                                            // 0x006d831c: lui $a1, 0x70
label_0x6d8320:
    t0 = 0x6e << 16;                                            // 0x006d8320: lui $t0, 0x6e
    a1 = 0x00707108;  // a1 + 0x7108                            // 0x006d8324: addiu $a1, $a1, 0x7108
    t0 = 0x006d8850;  // t0 + -0x77b0                           // 0x006d8328: addiu $t0, $t0, -0x77b0
    a0 = sp + 0x30;                                             // 0x006d832c: addiu $a0, $sp, 0x30
    a2 = 0x7f;                                                  // 0x006d8330: addiu $a2, $zero, 0x7f
    func_006d8420();  // 6d8420                                 // 0x006d8334: jal 0x6d8420
    a3 = 4;                                                     // 0x006d8338: addiu $a3, $zero, 4
    if (v0 != 0) { v1 = *(int32_t*)(v0); goto label_0x6d834c; } // 0x006d833c: bnezl $v0, 0x6d834c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8340: lw $v1, 0($v0)
    goto label_0x6d8350;                                        // 0x006d8344: b 0x6d8350
    v0 = 0;                                                     // 0x006d8348: move $v0, $zero
label_0x6d834c:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d834c: lw $v0, 8($v1)
label_0x6d8350:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d8350: ld $ra, 0x40($sp)
    return;                                                     // 0x006d8354: jr $ra
    sp = sp + 0x50;                                             // 0x006d8358: addiu $sp, $sp, 0x50
}