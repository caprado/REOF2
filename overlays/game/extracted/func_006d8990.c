void func_006d8990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d8990: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x006d8994: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006d8998: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006d899c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x006d89a0: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x006d89a4: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x006d89a8: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x006d89ac: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006d89b0: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d89b4: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006d89b8: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006d89bc: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x6d89e8;                           // 0x006d89c0: beqz $a0, 0x6d89e8
    *(uint32_t*)(v1) = v0;                                      // 0x006d89c4: sw $v0, 0($v1)
    func_006d7510();  // 6d7510                                 // 0x006d89c8: jal 0x6d7510
    a0 = a1;                                                    // 0x006d89cc: move $a0, $a1
    if (v0 != 0) goto label_0x6d8a08;                           // 0x006d89d0: bnez $v0, 0x6d8a08
    /* nop */                                                   // 0x006d89d4: nop 
    func_0066be60();  // 66be60                                 // 0x006d89d8: jal 0x66be60
    /* nop */                                                   // 0x006d89dc: nop 
    goto label_0x6d8a0c;                                        // 0x006d89e0: b 0x6d8a0c
    v0 = 2;                                                     // 0x006d89e4: addiu $v0, $zero, 2
label_0x6d89e8:
    func_006d7510();  // 6d7510                                 // 0x006d89e8: jal 0x6d7510
    a0 = a1;                                                    // 0x006d89ec: move $a0, $a1
    if (v0 == 0) goto label_0x6d8a08;                           // 0x006d89f0: beqz $v0, 0x6d8a08
    /* nop */                                                   // 0x006d89f4: nop 
    func_0066be60();  // 66be60                                 // 0x006d89f8: jal 0x66be60
    /* nop */                                                   // 0x006d89fc: nop 
    goto label_0x6d8a0c;                                        // 0x006d8a00: b 0x6d8a0c
    v0 = 2;                                                     // 0x006d8a04: addiu $v0, $zero, 2
label_0x6d8a08:
    v0 = 0;                                                     // 0x006d8a08: move $v0, $zero
label_0x6d8a0c:
    ra = *(int64_t*)(sp);                                       // 0x006d8a0c: ld $ra, 0($sp)
    return;                                                     // 0x006d8a10: jr $ra
    sp = sp + 0x10;                                             // 0x006d8a14: addiu $sp, $sp, 0x10
}