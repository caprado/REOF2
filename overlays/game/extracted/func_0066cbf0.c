void func_0066cbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066cbf0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066cbf4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066cbf8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066cbfc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066cc00: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066cc04: addiu $v0, $v0, 0x1218
    a0 = *(int16_t*)(a0);                                       // 0x0066cc08: lh $a0, 0($a0)
    v1 = v1 << 2;                                               // 0x0066cc0c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0066cc10: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066cc14: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0066cc18: addiu $v0, $v0, 1
    func_00566a70();  // 566a70                                 // 0x0066cc1c: jal 0x566a70
    *(uint32_t*)(v1) = v0;                                      // 0x0066cc20: sw $v0, 0($v1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0066cc24: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0066cc28: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x66cc44;                           // 0x0066cc2c: bnez $v0, 0x66cc44
    /* nop */                                                   // 0x0066cc30: nop 
    func_0066be60();  // 66be60                                 // 0x0066cc34: jal 0x66be60
    /* nop */                                                   // 0x0066cc38: nop 
    goto label_0x66cc48;                                        // 0x0066cc3c: b 0x66cc48
    v0 = 2;                                                     // 0x0066cc40: addiu $v0, $zero, 2
label_0x66cc44:
    v0 = 0;                                                     // 0x0066cc44: move $v0, $zero
label_0x66cc48:
    ra = *(int64_t*)(sp);                                       // 0x0066cc48: ld $ra, 0($sp)
    return;                                                     // 0x0066cc4c: jr $ra
    sp = sp + 0x10;                                             // 0x0066cc50: addiu $sp, $sp, 0x10
}