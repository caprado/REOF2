void func_0066dae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066dae0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066dae4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066dae8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066daec: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066daf0: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066daf4: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x0066daf8: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0066dafc: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0066db00: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x0066db04: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0066db08: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0066db0c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x66db44;                           // 0x0066db10: beqz $a0, 0x66db44
    *(uint32_t*)(v1) = v0;                                      // 0x0066db14: sw $v0, 0($v1)
    at = 0x49 << 16;                                            // 0x0066db18: lui $at, 0x49
    v0 = 1;                                                     // 0x0066db1c: addiu $v0, $zero, 1
    v1 = g_00491144;  // Global at 0x00491144                   // 0x0066db20: lhu $v1, 0x1144($at)
    v0 = v0 << a1;                                              // 0x0066db24: sllv $v0, $v0, $a1
    v0 = v1 & v0;                                               // 0x0066db28: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x66db74;                           // 0x0066db2c: bnez $v0, 0x66db74
    v0 = 0;                                                     // 0x0066db30: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x0066db34: jal 0x66be60
    /* nop */                                                   // 0x0066db38: nop 
    goto label_0x66db74;                                        // 0x0066db3c: b 0x66db74
    v0 = 2;                                                     // 0x0066db40: addiu $v0, $zero, 2
label_0x66db44:
    at = 0x49 << 16;                                            // 0x0066db44: lui $at, 0x49
    v0 = 1;                                                     // 0x0066db48: addiu $v0, $zero, 1
    v1 = g_00491144;  // Global at 0x00491144                   // 0x0066db4c: lhu $v1, 0x1144($at)
    v0 = v0 << a1;                                              // 0x0066db50: sllv $v0, $v0, $a1
    v0 = v1 & v0;                                               // 0x0066db54: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x66db70;                           // 0x0066db58: beqz $v0, 0x66db70
    /* nop */                                                   // 0x0066db5c: nop 
    func_0066be60();  // 66be60                                 // 0x0066db60: jal 0x66be60
    /* nop */                                                   // 0x0066db64: nop 
    goto label_0x66db74;                                        // 0x0066db68: b 0x66db74
    v0 = 2;                                                     // 0x0066db6c: addiu $v0, $zero, 2
label_0x66db70:
    v0 = 0;                                                     // 0x0066db70: move $v0, $zero
label_0x66db74:
    ra = *(int64_t*)(sp);                                       // 0x0066db74: ld $ra, 0($sp)
    return;                                                     // 0x0066db78: jr $ra
    sp = sp + 0x10;                                             // 0x0066db7c: addiu $sp, $sp, 0x10
}