void func_006d0e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d0e20: addiu $sp, $sp, -0x10
    v0 = 0x75 << 16;                                            // 0x006d0e24: lui $v0, 0x75
    *(uint64_t*)(sp) = ra;                                      // 0x006d0e28: sd $ra, 0($sp)
    v0 = 0x0074c890;  // v0 + -0x3770                           // 0x006d0e2c: addiu $v0, $v0, -0x3770
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006d0e30: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006d0e34: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d0e38: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d0e3c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006d0e40: jalr $v0
    /* nop */                                                   // 0x006d0e44: nop 
    at = 0x31 << 16;                                            // 0x006d0e48: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006d0e4c: lhu $a0, 0x37ba($at)
    v1 = (a0 < 0x15) ? 1 : 0;                                   // 0x006d0e50: slti $v1, $a0, 0x15
    if (v1 != 0) goto label_0x6d0e64;                           // 0x006d0e54: bnez $v1, 0x6d0e64
    at = (a0 < 0x18) ? 1 : 0;                                   // 0x006d0e58: slti $at, $a0, 0x18
    if (at != 0) goto label_0x6d0e74;                           // 0x006d0e5c: bnez $at, 0x6d0e74
    /* nop */                                                   // 0x006d0e60: nop 
label_0x6d0e64:
    a0 = 0x50;                                                  // 0x006d0e64: addiu $a0, $zero, 0x50
    a1 = 1;                                                     // 0x006d0e68: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x006d0e6c: jal 0x543620
    a2 = 0;                                                     // 0x006d0e70: move $a2, $zero
label_0x6d0e74:
    ra = *(int64_t*)(sp);                                       // 0x006d0e74: ld $ra, 0($sp)
    return;                                                     // 0x006d0e78: jr $ra
    sp = sp + 0x10;                                             // 0x006d0e7c: addiu $sp, $sp, 0x10
}