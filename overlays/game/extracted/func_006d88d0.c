void func_006d88d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d88d0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x006d88d4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006d88d8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006d88dc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x006d88e0: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x006d88e4: addiu $v0, $v0, 0x1218
    a2 = *(int32_t*)(a0);                                       // 0x006d88e8: lw $a2, 0($a0)
    v1 = v1 << 2;                                               // 0x006d88ec: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006d88f0: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d88f4: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006d88f8: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006d88fc: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x6d8948;                           // 0x006d8900: beqz $a0, 0x6d8948
    *(uint32_t*)(v1) = v0;                                      // 0x006d8904: sw $v0, 0($v1)
    func_006d74a0();  // 6d74a0                                 // 0x006d8908: jal 0x6d74a0
    a0 = a2;                                                    // 0x006d890c: move $a0, $a2
    if (v0 == 0) goto label_0x6d8938;                           // 0x006d8910: beqz $v0, 0x6d8938
    a0 = a2;                                                    // 0x006d8914: move $a0, $a2
    func_006d7510();  // 6d7510                                 // 0x006d8918: jal 0x6d7510
    /* nop */                                                   // 0x006d891c: nop 
    if (v0 == 0) goto label_0x6d8978;                           // 0x006d8920: beqz $v0, 0x6d8978
    /* nop */                                                   // 0x006d8924: nop 
    func_0066be60();  // 66be60                                 // 0x006d8928: jal 0x66be60
    /* nop */                                                   // 0x006d892c: nop 
    goto label_0x6d897c;                                        // 0x006d8930: b 0x6d897c
    v0 = 2;                                                     // 0x006d8934: addiu $v0, $zero, 2
label_0x6d8938:
    func_0066be60();  // 66be60                                 // 0x006d8938: jal 0x66be60
    /* nop */                                                   // 0x006d893c: nop 
    goto label_0x6d897c;                                        // 0x006d8940: b 0x6d897c
    v0 = 2;                                                     // 0x006d8944: addiu $v0, $zero, 2
label_0x6d8948:
    func_006d74a0();  // 6d74a0                                 // 0x006d8948: jal 0x6d74a0
    a0 = a2;                                                    // 0x006d894c: move $a0, $a2
    if (v0 == 0) goto label_0x6d8978;                           // 0x006d8950: beqz $v0, 0x6d8978
    a0 = a2;                                                    // 0x006d8954: move $a0, $a2
    func_006d7510();  // 6d7510                                 // 0x006d8958: jal 0x6d7510
    /* nop */                                                   // 0x006d895c: nop 
    if (v0 != 0) goto label_0x6d8978;                           // 0x006d8960: bnez $v0, 0x6d8978
    /* nop */                                                   // 0x006d8964: nop 
    func_0066be60();  // 66be60                                 // 0x006d8968: jal 0x66be60
    /* nop */                                                   // 0x006d896c: nop 
    goto label_0x6d897c;                                        // 0x006d8970: b 0x6d897c
    v0 = 2;                                                     // 0x006d8974: addiu $v0, $zero, 2
label_0x6d8978:
    v0 = 0;                                                     // 0x006d8978: move $v0, $zero
label_0x6d897c:
    ra = *(int64_t*)(sp);                                       // 0x006d897c: ld $ra, 0($sp)
    return;                                                     // 0x006d8980: jr $ra
    sp = sp + 0x10;                                             // 0x006d8984: addiu $sp, $sp, 0x10
}