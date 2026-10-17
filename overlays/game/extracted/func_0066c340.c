void func_0066c340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066c340: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066c344: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066c348: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066c34c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066c350: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066c354: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x0066c358: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0066c35c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0066c360: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x0066c364: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0066c368: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0066c36c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x66c3a0;                           // 0x0066c370: beqz $a0, 0x66c3a0
    *(uint32_t*)(v1) = v0;                                      // 0x0066c374: sw $v0, 0($v1)
    func_001ae5c0();  // 1ae5c0                                 // 0x0066c378: jal 0x1ae5c0
    a0 = a1;                                                    // 0x0066c37c: move $a0, $a1
    v0 = v0 & 0xffff;                                           // 0x0066c380: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0066c384: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x66c3c8;                           // 0x0066c388: bnez $v0, 0x66c3c8
    /* nop */                                                   // 0x0066c38c: nop 
    func_0066be60();  // 66be60                                 // 0x0066c390: jal 0x66be60
    /* nop */                                                   // 0x0066c394: nop 
    goto label_0x66c3cc;                                        // 0x0066c398: b 0x66c3cc
    v0 = 2;                                                     // 0x0066c39c: addiu $v0, $zero, 2
label_0x66c3a0:
    func_001ae5c0();  // 1ae5c0                                 // 0x0066c3a0: jal 0x1ae5c0
    a0 = a1;                                                    // 0x0066c3a4: move $a0, $a1
    v0 = v0 & 0xffff;                                           // 0x0066c3a8: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0066c3ac: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x66c3c8;                           // 0x0066c3b0: beqz $v0, 0x66c3c8
    /* nop */                                                   // 0x0066c3b4: nop 
    func_0066be60();  // 66be60                                 // 0x0066c3b8: jal 0x66be60
    /* nop */                                                   // 0x0066c3bc: nop 
    goto label_0x66c3cc;                                        // 0x0066c3c0: b 0x66c3cc
    v0 = 2;                                                     // 0x0066c3c4: addiu $v0, $zero, 2
label_0x66c3c8:
    v0 = 0;                                                     // 0x0066c3c8: move $v0, $zero
label_0x66c3cc:
    ra = *(int64_t*)(sp);                                       // 0x0066c3cc: ld $ra, 0($sp)
    return;                                                     // 0x0066c3d0: jr $ra
    sp = sp + 0x10;                                             // 0x0066c3d4: addiu $sp, $sp, 0x10
}