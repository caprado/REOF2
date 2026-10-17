void func_0066cc80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0066cc80: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066cc84: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066cc88: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066cc8c: sq $s0, 0($sp)
    s0 = *(int16_t*)((a0) + 4);                                 // 0x0066cc90: lh $s0, 4($a0)
    s1 = *(int16_t*)((a0) + 8);                                 // 0x0066cc94: lh $s1, 8($a0)
    a0 = *(int16_t*)(a0);                                       // 0x0066cc98: lh $a0, 0($a0)
    func_005892e0();  // 5892e0                                 // 0x0066cc9c: jal 0x5892e0
    a1 = sp + 0x3e;                                             // 0x0066cca0: addiu $a1, $sp, 0x3e
    if (v0 == 0) goto label_0x66ccb8;                           // 0x0066cca4: beqz $v0, 0x66ccb8
    /* nop */                                                   // 0x0066cca8: nop 
    v1 = *(int8_t*)(v0);                                        // 0x0066ccac: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x66ccc8;                           // 0x0066ccb0: bnez $v1, 0x66ccc8
    v1 = (int64_t)s1 << 0x30;                                   // 0x0066ccb4: dsll32 $v1, $s1, 0x10
label_0x66ccb8:
    func_0066be60();  // 66be60                                 // 0x0066ccb8: jal 0x66be60
    /* nop */                                                   // 0x0066ccbc: nop 
    goto label_0x66cddc;                                        // 0x0066ccc0: b 0x66cddc
    v0 = 2;                                                     // 0x0066ccc4: addiu $v0, $zero, 2
label_0x66ccc8:
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0066ccc8: dsra32 $v1, $v1, 0x10
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x0066cccc: sltiu $at, $v1, 6
    if (at == 0) goto label_0x66cdd8;                           // 0x0066ccd0: beqz $at, 0x66cdd8
    a0 = 0x75 << 16;                                            // 0x0066ccd4: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0066ccd8: sll $v1, $v1, 2
    a0 = 0x007538e0;  // a0 + 0x38e0                            // 0x0066ccdc: addiu $a0, $a0, 0x38e0
    v1 = v1 + a0;                                               // 0x0066cce0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0066cce4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0066cce8: jr $v1
    /* nop */                                                   // 0x0066ccec: nop 
label_0x66ccf0:
    v1 = *(int16_t*)((v0) + 0x24);                              // 0x0066ccf0: lh $v1, 0x24($v0)
    v0 = (int64_t)s0 << 0x30;                                   // 0x0066ccf4: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066ccf8: dsra32 $v0, $v0, 0x10
    if (v1 == v0) goto label_0x66cdd8;                          // 0x0066ccfc: beq $v1, $v0, 0x66cdd8
    /* nop */                                                   // 0x0066cd00: nop 
    func_0066be60();  // 66be60                                 // 0x0066cd04: jal 0x66be60
    /* nop */                                                   // 0x0066cd08: nop 
    goto label_0x66cddc;                                        // 0x0066cd0c: b 0x66cddc
    v0 = 2;                                                     // 0x0066cd10: addiu $v0, $zero, 2
label_0x66cd14:
    v1 = *(int16_t*)((v0) + 0x24);                              // 0x0066cd14: lh $v1, 0x24($v0)
    v0 = (int64_t)s0 << 0x30;                                   // 0x0066cd18: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066cd1c: dsra32 $v0, $v0, 0x10
    if (v1 != v0) goto label_0x66cdd8;                          // 0x0066cd20: bne $v1, $v0, 0x66cdd8
    /* nop */                                                   // 0x0066cd24: nop 
    func_0066be60();  // 66be60                                 // 0x0066cd28: jal 0x66be60
    /* nop */                                                   // 0x0066cd2c: nop 
    goto label_0x66cddc;                                        // 0x0066cd30: b 0x66cddc
    v0 = 2;                                                     // 0x0066cd34: addiu $v0, $zero, 2
label_0x66cd38:
    v1 = *(int16_t*)((v0) + 0x24);                              // 0x0066cd38: lh $v1, 0x24($v0)
    v0 = (int64_t)s0 << 0x30;                                   // 0x0066cd3c: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066cd40: dsra32 $v0, $v0, 0x10
    at = (v1 < v0) ? 1 : 0;                                     // 0x0066cd44: slt $at, $v1, $v0
    if (at == 0) goto label_0x66cdd8;                           // 0x0066cd48: beqz $at, 0x66cdd8
    /* nop */                                                   // 0x0066cd4c: nop 
    func_0066be60();  // 66be60                                 // 0x0066cd50: jal 0x66be60
    /* nop */                                                   // 0x0066cd54: nop 
    goto label_0x66cddc;                                        // 0x0066cd58: b 0x66cddc
    v0 = 2;                                                     // 0x0066cd5c: addiu $v0, $zero, 2
label_0x66cd60:
    v1 = *(int16_t*)((v0) + 0x24);                              // 0x0066cd60: lh $v1, 0x24($v0)
    v0 = (int64_t)s0 << 0x30;                                   // 0x0066cd64: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066cd68: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x0066cd6c: slt $at, $v0, $v1
    if (at == 0) goto label_0x66cdd8;                           // 0x0066cd70: beqz $at, 0x66cdd8
    /* nop */                                                   // 0x0066cd74: nop 
    func_0066be60();  // 66be60                                 // 0x0066cd78: jal 0x66be60
    /* nop */                                                   // 0x0066cd7c: nop 
    goto label_0x66cddc;                                        // 0x0066cd80: b 0x66cddc
    v0 = 2;                                                     // 0x0066cd84: addiu $v0, $zero, 2
label_0x66cd88:
    v1 = *(int16_t*)((v0) + 0x24);                              // 0x0066cd88: lh $v1, 0x24($v0)
    v0 = (int64_t)s0 << 0x30;                                   // 0x0066cd8c: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066cd90: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x0066cd94: slt $at, $v0, $v1
    if (at != 0) goto label_0x66cdd8;                           // 0x0066cd98: bnez $at, 0x66cdd8
    /* nop */                                                   // 0x0066cd9c: nop 
    func_0066be60();  // 66be60                                 // 0x0066cda0: jal 0x66be60
    /* nop */                                                   // 0x0066cda4: nop 
    goto label_0x66cddc;                                        // 0x0066cda8: b 0x66cddc
    v0 = 2;                                                     // 0x0066cdac: addiu $v0, $zero, 2
label_0x66cdb0:
    v1 = *(int16_t*)((v0) + 0x24);                              // 0x0066cdb0: lh $v1, 0x24($v0)
    v0 = (int64_t)s0 << 0x30;                                   // 0x0066cdb4: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066cdb8: dsra32 $v0, $v0, 0x10
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0066cdbc: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x66cdd8;                           // 0x0066cdc0: bnez $v0, 0x66cdd8
    /* nop */                                                   // 0x0066cdc4: nop 
    func_0066be60();  // 66be60                                 // 0x0066cdc8: jal 0x66be60
    /* nop */                                                   // 0x0066cdcc: nop 
    goto label_0x66cddc;                                        // 0x0066cdd0: b 0x66cddc
    v0 = 2;                                                     // 0x0066cdd4: addiu $v0, $zero, 2
label_0x66cdd8:
    v0 = 0;                                                     // 0x0066cdd8: move $v0, $zero
label_0x66cddc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066cddc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066cde0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066cde4: lq $s0, 0($sp)
    return;                                                     // 0x0066cde8: jr $ra
    sp = sp + 0x40;                                             // 0x0066cdec: addiu $sp, $sp, 0x40
}