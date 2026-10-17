void func_0066c8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066c8c0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066c8c4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066c8c8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066c8cc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066c8d0: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066c8d4: addiu $v0, $v0, 0x1218
    a0 = *(int32_t*)(a0);                                       // 0x0066c8d8: lw $a0, 0($a0)
    v1 = v1 << 2;                                               // 0x0066c8dc: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0066c8e0: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066c8e4: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0066c8e8: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x66c918;                           // 0x0066c8ec: beqz $a0, 0x66c918
    *(uint32_t*)(v1) = v0;                                      // 0x0066c8f0: sw $v0, 0($v1)
    at = 0x3b << 16;                                            // 0x0066c8f4: lui $at, 0x3b
    v0 = 4;                                                     // 0x0066c8f8: addiu $v0, $zero, 4
    v1 = g_003b31f5;  // Global at 0x003b31f5                   // 0x0066c8fc: lbu $v1, 0x31f5($at)
    if (v1 != v0) goto label_0x66c940;                          // 0x0066c900: bne $v1, $v0, 0x66c940
    v0 = 0;                                                     // 0x0066c904: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x0066c908: jal 0x66be60
    /* nop */                                                   // 0x0066c90c: nop 
    goto label_0x66c940;                                        // 0x0066c910: b 0x66c940
    v0 = 2;                                                     // 0x0066c914: addiu $v0, $zero, 2
label_0x66c918:
    at = 0x3b << 16;                                            // 0x0066c918: lui $at, 0x3b
    v0 = 4;                                                     // 0x0066c91c: addiu $v0, $zero, 4
    v1 = g_003b31f5;  // Global at 0x003b31f5                   // 0x0066c920: lbu $v1, 0x31f5($at)
    if (v1 == v0) goto label_0x66c93c;                          // 0x0066c924: beq $v1, $v0, 0x66c93c
    /* nop */                                                   // 0x0066c928: nop 
    func_0066be60();  // 66be60                                 // 0x0066c92c: jal 0x66be60
    /* nop */                                                   // 0x0066c930: nop 
    goto label_0x66c940;                                        // 0x0066c934: b 0x66c940
    v0 = 2;                                                     // 0x0066c938: addiu $v0, $zero, 2
label_0x66c93c:
    v0 = 0;                                                     // 0x0066c93c: move $v0, $zero
label_0x66c940:
    ra = *(int64_t*)(sp);                                       // 0x0066c940: ld $ra, 0($sp)
    return;                                                     // 0x0066c944: jr $ra
    sp = sp + 0x10;                                             // 0x0066c948: addiu $sp, $sp, 0x10
}