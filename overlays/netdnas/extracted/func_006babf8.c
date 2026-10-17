void func_006babf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006babf8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006babfc: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006bac00: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006bac04: sd $s0, 0($sp)
    s0 = s3;                                                    // 0x006bac08: move $s0, $s3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bac0c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006bac10: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bac14: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006bac18: move $s2, $a0
    goto label_0x6bac2c;                                        // 0x006bac1c: b 0x6bac2c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bac20: sd $ra, 0x20($sp)
    /* nop */                                                   // 0x006bac24: nop 
label_0x6bac28:
    s0 = s0 - v0;                                               // 0x006bac28: subu $s0, $s0, $v0
label_0x6bac2c:
    if (s0 <= 0) goto label_0x6bac7c;                           // 0x006bac2c: blez $s0, 0x6bac7c
    v0 = s3 - s0;                                               // 0x006bac30: subu $v0, $s3, $s0
    a1 = s1;                                                    // 0x006bac34: move $a1, $s1
    a2 = s0;                                                    // 0x006bac38: move $a2, $s0
    a0 = s2;                                                    // 0x006bac3c: move $a0, $s2
    func_001cabc0();  // 1cabc0                                 // 0x006bac40: jal 0x1cabc0
    a3 = 0;                                                     // 0x006bac44: move $a3, $zero
    v0 = (int64_t)v0 << 0x20;                                   // 0x006bac48: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bac4c: dsra32 $v0, $v0, 0
    if (v0 >= 0) goto label_0x6bac70;                           // 0x006bac50: bgez $v0, 0x6bac70
    /* nop */                                                   // 0x006bac54: nop 
    func_001ca4f0();  // 1ca4f0                                 // 0x006bac58: jal 0x1ca4f0
    /* nop */                                                   // 0x006bac5c: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006bac60: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006bac64: lw $a0, 0($v0)
    goto label_0x6bac80;                                        // 0x006bac68: b 0x6bac80
    s0 = *(int64_t*)(sp);                                       // 0x006bac6c: ld $s0, 0($sp)
label_0x6bac70:
    if (v0 != 0) goto label_0x6bac28;                           // 0x006bac70: bnez $v0, 0x6bac28
    s1 = s1 + v0;                                               // 0x006bac74: addu $s1, $s1, $v0
    v0 = s3 - s0;                                               // 0x006bac78: subu $v0, $s3, $s0
label_0x6bac7c:
    s0 = *(int64_t*)(sp);                                       // 0x006bac7c: ld $s0, 0($sp)
label_0x6bac80:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bac80: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bac84: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bac88: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bac8c: ld $ra, 0x20($sp)
    return;                                                     // 0x006bac90: jr $ra
    sp = sp + 0x30;                                             // 0x006bac94: addiu $sp, $sp, 0x30
}