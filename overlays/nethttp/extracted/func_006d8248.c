void func_006d8248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d8248: addiu $sp, $sp, -0x30
    v1 = a0;                                                    // 0x006d824c: move $v1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d8250: sd $ra, 0x20($sp)
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x006d8254: sw $a0, 0x10($sp)
    if (v1 == 0) goto label_0x6d82cc;                           // 0x006d8258: beqz $v1, 0x6d82cc
    v0 = 0;                                                     // 0x006d825c: move $v0, $zero
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d8260: lw $v0, 8($v1)
    if (v0 != 0) goto label_0x6d82d0;                           // 0x006d8264: bnez $v0, 0x6d82d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d8268: ld $ra, 0x20($sp)
    v0 = 0x70 << 16;                                            // 0x006d826c: lui $v0, 0x70
    a0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d8270: lw $a0, 0x74a0($v0)
    if (a0 == 0) goto label_0x6d8298;                           // 0x006d8274: beqz $a0, 0x6d8298
    a1 = sp;                                                    // 0x006d8278: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d827c: sw $v1, 4($sp)
    func_006d6228();  // 6d6228                                 // 0x006d8280: jal 0x6d6228
    *(uint32_t*)(sp) = 0;                                       // 0x006d8284: sw $zero, 0($sp)
    if (v0 == 0) goto label_0x6d829c;                           // 0x006d8288: beqz $v0, 0x6d829c
    a1 = 0x70 << 16;                                            // 0x006d828c: lui $a1, 0x70
    goto label_0x6d82c8;                                        // 0x006d8290: b 0x6d82c8
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d8294: lw $v1, 4($v0)
label_0x6d8298:
    a1 = 0x70 << 16;                                            // 0x006d8298: lui $a1, 0x70
label_0x6d829c:
    t0 = 0x6e << 16;                                            // 0x006d829c: lui $t0, 0x6e
    a1 = 0x00707308;  // a1 + 0x7308                            // 0x006d82a0: addiu $a1, $a1, 0x7308
    t0 = 0x006d83e0;  // t0 + -0x7c20                           // 0x006d82a4: addiu $t0, $t0, -0x7c20
    a0 = sp + 0x10;                                             // 0x006d82a8: addiu $a0, $sp, 0x10
    a2 = 0x65;                                                  // 0x006d82ac: addiu $a2, $zero, 0x65
    func_006d8420();  // 6d8420                                 // 0x006d82b0: jal 0x6d8420
    a3 = 4;                                                     // 0x006d82b4: addiu $a3, $zero, 4
    if (v0 != 0) { v1 = *(int32_t*)(v0); goto label_0x6d82c8; } // 0x006d82b8: bnezl $v0, 0x6d82c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d82bc: lw $v1, 0($v0)
    goto label_0x6d82cc;                                        // 0x006d82c0: b 0x6d82cc
    v0 = 0;                                                     // 0x006d82c4: move $v0, $zero
label_0x6d82c8:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d82c8: lw $v0, 8($v1)
label_0x6d82cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d82cc: ld $ra, 0x20($sp)
label_0x6d82d0:
    return;                                                     // 0x006d82d0: jr $ra
    sp = sp + 0x30;                                             // 0x006d82d4: addiu $sp, $sp, 0x30
}