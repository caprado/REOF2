void func_006dde00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dde00: addiu $sp, $sp, -0x10
    v1 = a1 + -1;                                               // 0x006dde04: addiu $v1, $a1, -1
    *(uint64_t*)(sp) = ra;                                      // 0x006dde08: sd $ra, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x006dde0c: sltiu $v0, $v1, 0xa
    if (v0 == 0) goto label_0x6dde84;                           // 0x006dde10: beqz $v0, 0x6dde84
    t4 = a0;                                                    // 0x006dde14: move $t4, $a0
    v0 = 0x75 << 16;                                            // 0x006dde18: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006dde1c: sll $v1, $v1, 2
    v0 = 0x0074d550;  // v0 + -0x2ab0                           // 0x006dde20: addiu $v0, $v0, -0x2ab0
    v1 = v1 + v0;                                               // 0x006dde24: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006dde28: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006dde2c: jr $a0
    /* nop */                                                   // 0x006dde30: nop 
label_0x6dde34:
    func_006dde98();  // 6dde98                                 // 0x006dde34: jal 0x6dde98
    a0 = t4;                                                    // 0x006dde38: move $a0, $t4
    goto label_0x6dde8c;                                        // 0x006dde3c: b 0x6dde8c
    ra = *(int64_t*)(sp);                                       // 0x006dde40: ld $ra, 0($sp)
label_0x6dde44:
    func_006de710();  // 6de710                                 // 0x006dde44: jal 0x6de710
    a0 = t4;                                                    // 0x006dde48: move $a0, $t4
    goto label_0x6dde8c;                                        // 0x006dde4c: b 0x6dde8c
    ra = *(int64_t*)(sp);                                       // 0x006dde50: ld $ra, 0($sp)
label_0x6dde54:
    func_006de2b8();  // 6de2b8                                 // 0x006dde54: jal 0x6de2b8
    a0 = t4;                                                    // 0x006dde58: move $a0, $t4
    goto label_0x6dde8c;                                        // 0x006dde5c: b 0x6dde8c
    ra = *(int64_t*)(sp);                                       // 0x006dde60: ld $ra, 0($sp)
label_0x6dde64:
    func_006de408();  // 6de408                                 // 0x006dde64: jal 0x6de408
    a0 = t4;                                                    // 0x006dde68: move $a0, $t4
    goto label_0x6dde8c;                                        // 0x006dde6c: b 0x6dde8c
    ra = *(int64_t*)(sp);                                       // 0x006dde70: ld $ra, 0($sp)
label_0x6dde74:
    func_006de608();  // 6de608                                 // 0x006dde74: jal 0x6de608
    a0 = t4;                                                    // 0x006dde78: move $a0, $t4
    goto label_0x6dde8c;                                        // 0x006dde7c: b 0x6dde8c
    ra = *(int64_t*)(sp);                                       // 0x006dde80: ld $ra, 0($sp)
label_0x6dde84:
    v0 = 2;                                                     // 0x006dde84: addiu $v0, $zero, 2
    ra = *(int64_t*)(sp);                                       // 0x006dde88: ld $ra, 0($sp)
label_0x6dde8c:
    return;                                                     // 0x006dde8c: jr $ra
    sp = sp + 0x10;                                             // 0x006dde90: addiu $sp, $sp, 0x10
}