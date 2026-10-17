void func_0065fc30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065fc30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065fc34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065fc38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065fc3c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0065fc40: move $s1, $a1
    func_001afb10();  // 1afb10                                 // 0x0065fc44: jal 0x1afb10
    s0 = a0;                                                    // 0x0065fc48: move $s0, $a0
    v1 = 1;                                                     // 0x0065fc4c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x65fc68;                          // 0x0065fc50: beq $v0, $v1, 0x65fc68
    /* nop */                                                   // 0x0065fc54: nop 
    func_001afb50();  // 1afb50                                 // 0x0065fc58: jal 0x1afb50
    /* nop */                                                   // 0x0065fc5c: nop 
    if (v0 != 0) goto label_0x65fc8c;                           // 0x0065fc60: bnez $v0, 0x65fc8c
    /* nop */                                                   // 0x0065fc64: nop 
label_0x65fc68:
    v0 = 0x49 << 16;                                            // 0x0065fc68: lui $v0, 0x49
    v1 = s1 & 0xff;                                             // 0x0065fc6c: andi $v1, $s1, 0xff
    v0 = 0x00490080;  // v0 + 0x80                              // 0x0065fc70: addiu $v0, $v0, 0x80
    v0 = v0 + s0;                                               // 0x0065fc74: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x0065fc78: lbu $v0, 0($v0)
    if (v1 != v0) goto label_0x65fce0;                          // 0x0065fc7c: bne $v1, $v0, 0x65fce0
    /* nop */                                                   // 0x0065fc80: nop 
    goto label_0x65fd00;                                        // 0x0065fc84: b 0x65fd00
    v0 = 0;                                                     // 0x0065fc88: move $v0, $zero
label_0x65fc8c:
    v0 = 0x49 << 16;                                            // 0x0065fc8c: lui $v0, 0x49
    at = 0x49 << 16;                                            // 0x0065fc90: lui $at, 0x49
    v0 = 0x00490080;  // v0 + 0x80                              // 0x0065fc94: addiu $v0, $v0, 0x80
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065fc98: lbu $v1, 0x12bd($at)
    v0 = v0 + s0;                                               // 0x0065fc9c: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x0065fca0: lbu $v0, 0($v0)
    if (v1 != v0) goto label_0x65fce0;                          // 0x0065fca4: bne $v1, $v0, 0x65fce0
    /* nop */                                                   // 0x0065fca8: nop 
    v0 = 0x49 << 16;                                            // 0x0065fcac: lui $v0, 0x49
    a0 = s0 << 1;                                               // 0x0065fcb0: sll $a0, $s0, 1
    v0 = 0x004900d0;  // v0 + 0xd0                              // 0x0065fcb4: addiu $v0, $v0, 0xd0
    v1 = v0 + a0;                                               // 0x0065fcb8: addu $v1, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0065fcbc: lui $v0, 0x49
    v1 = *(int16_t*)(v1);                                       // 0x0065fcc0: lh $v1, 0($v1)
    v0 = 0x004900b0;  // v0 + 0xb0                              // 0x0065fcc4: addiu $v0, $v0, 0xb0
    v0 = v0 + a0;                                               // 0x0065fcc8: addu $v0, $v0, $a0
    v0 = *(int16_t*)(v0);                                       // 0x0065fccc: lh $v0, 0($v0)
    if (v1 != v0) goto label_0x65fce0;                          // 0x0065fcd0: bne $v1, $v0, 0x65fce0
    /* nop */                                                   // 0x0065fcd4: nop 
    goto label_0x65fd00;                                        // 0x0065fcd8: b 0x65fd00
    v0 = 0;                                                     // 0x0065fcdc: move $v0, $zero
label_0x65fce0:
    v0 = 0x49 << 16;                                            // 0x0065fce0: lui $v0, 0x49
    v1 = s0 << 1;                                               // 0x0065fce4: sll $v1, $s0, 1
    v0 = 0x00490090;  // v0 + 0x90                              // 0x0065fce8: addiu $v0, $v0, 0x90
    v1 = v0 + v1;                                               // 0x0065fcec: addu $v1, $v0, $v1
    a0 = *(int16_t*)(v1);                                       // 0x0065fcf0: lh $a0, 0($v1)
    v0 = 1;                                                     // 0x0065fcf4: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x0065fcf8: addiu $v1, $zero, 2
    if (a0 != 0) v0 = v1;                                       // 0x0065fcfc: movn $v0, $v1, $a0
label_0x65fd00:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065fd00: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065fd04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065fd08: lq $s0, 0($sp)
    return;                                                     // 0x0065fd0c: jr $ra
    sp = sp + 0x30;                                             // 0x0065fd10: addiu $sp, $sp, 0x30
}