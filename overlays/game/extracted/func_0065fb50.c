void func_0065fb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0065fb50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0065fb54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065fb58: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0065fb5c: jal 0x1afb10
    s0 = a0;                                                    // 0x0065fb60: move $s0, $a0
    v1 = 1;                                                     // 0x0065fb64: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x65fb80;                          // 0x0065fb68: beq $v0, $v1, 0x65fb80
    /* nop */                                                   // 0x0065fb6c: nop 
    func_001afb50();  // 1afb50                                 // 0x0065fb70: jal 0x1afb50
    /* nop */                                                   // 0x0065fb74: nop 
    if (v0 != 0) goto label_0x65fba8;                           // 0x0065fb78: bnez $v0, 0x65fba8
    /* nop */                                                   // 0x0065fb7c: nop 
label_0x65fb80:
    v0 = 0x49 << 16;                                            // 0x0065fb80: lui $v0, 0x49
    at = 0x49 << 16;                                            // 0x0065fb84: lui $at, 0x49
    v0 = 0x00490080;  // v0 + 0x80                              // 0x0065fb88: addiu $v0, $v0, 0x80
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065fb8c: lbu $v1, 0x12bd($at)
    v0 = v0 + s0;                                               // 0x0065fb90: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x0065fb94: lbu $v0, 0($v0)
    if (v1 != v0) goto label_0x65fbfc;                          // 0x0065fb98: bne $v1, $v0, 0x65fbfc
    /* nop */                                                   // 0x0065fb9c: nop 
    goto label_0x65fc1c;                                        // 0x0065fba0: b 0x65fc1c
    v0 = 0;                                                     // 0x0065fba4: move $v0, $zero
label_0x65fba8:
    v0 = 0x49 << 16;                                            // 0x0065fba8: lui $v0, 0x49
    at = 0x49 << 16;                                            // 0x0065fbac: lui $at, 0x49
    v0 = 0x00490080;  // v0 + 0x80                              // 0x0065fbb0: addiu $v0, $v0, 0x80
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065fbb4: lbu $v1, 0x12bd($at)
    v0 = v0 + s0;                                               // 0x0065fbb8: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x0065fbbc: lbu $v0, 0($v0)
    if (v1 != v0) goto label_0x65fbfc;                          // 0x0065fbc0: bne $v1, $v0, 0x65fbfc
    /* nop */                                                   // 0x0065fbc4: nop 
    v0 = 0x49 << 16;                                            // 0x0065fbc8: lui $v0, 0x49
    a0 = s0 << 1;                                               // 0x0065fbcc: sll $a0, $s0, 1
    v0 = 0x004900d0;  // v0 + 0xd0                              // 0x0065fbd0: addiu $v0, $v0, 0xd0
    v1 = v0 + a0;                                               // 0x0065fbd4: addu $v1, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0065fbd8: lui $v0, 0x49
    v1 = *(int16_t*)(v1);                                       // 0x0065fbdc: lh $v1, 0($v1)
    v0 = 0x004900b0;  // v0 + 0xb0                              // 0x0065fbe0: addiu $v0, $v0, 0xb0
    v0 = v0 + a0;                                               // 0x0065fbe4: addu $v0, $v0, $a0
    v0 = *(int16_t*)(v0);                                       // 0x0065fbe8: lh $v0, 0($v0)
    if (v1 != v0) goto label_0x65fbfc;                          // 0x0065fbec: bne $v1, $v0, 0x65fbfc
    /* nop */                                                   // 0x0065fbf0: nop 
    goto label_0x65fc1c;                                        // 0x0065fbf4: b 0x65fc1c
    v0 = 0;                                                     // 0x0065fbf8: move $v0, $zero
label_0x65fbfc:
    v0 = 0x49 << 16;                                            // 0x0065fbfc: lui $v0, 0x49
    v1 = s0 << 1;                                               // 0x0065fc00: sll $v1, $s0, 1
    v0 = 0x00490090;  // v0 + 0x90                              // 0x0065fc04: addiu $v0, $v0, 0x90
    v1 = v0 + v1;                                               // 0x0065fc08: addu $v1, $v0, $v1
    a0 = *(int16_t*)(v1);                                       // 0x0065fc0c: lh $a0, 0($v1)
    v0 = 1;                                                     // 0x0065fc10: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x0065fc14: addiu $v1, $zero, 2
    if (a0 != 0) v0 = v1;                                       // 0x0065fc18: movn $v0, $v1, $a0
label_0x65fc1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065fc1c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065fc20: lq $s0, 0($sp)
    return;                                                     // 0x0065fc24: jr $ra
    sp = sp + 0x20;                                             // 0x0065fc28: addiu $sp, $sp, 0x20
}