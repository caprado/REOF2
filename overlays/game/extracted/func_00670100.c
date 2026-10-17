void func_00670100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00670100: addiu $sp, $sp, -0x10
    v0 = 0x39 << 16;                                            // 0x00670104: lui $v0, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x00670108: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0067010c: lui $at, 0x49
    v1 = *(int8_t*)(a0);                                        // 0x00670110: lb $v1, 0($a0)
    v0 = 0x00397b23;  // v0 + 0x7b23                            // 0x00670114: addiu $v0, $v0, 0x7b23
    a2 = *(int8_t*)((a0) + 4);                                  // 0x00670118: lb $a2, 4($a0)
    a1 = g_00491291;  // Global at 0x00491291                   // 0x0067011c: lbu $a1, 0x1291($at)
    v1 = v1 << 2;                                               // 0x00670120: sll $v1, $v1, 2
    a0 = 0x49 << 16;                                            // 0x00670124: lui $a0, 0x49
    v0 = v0 + v1;                                               // 0x00670128: addu $v0, $v0, $v1
    a0 = 0x00491218;  // a0 + 0x1218                            // 0x0067012c: addiu $a0, $a0, 0x1218
    v1 = a1 << 2;                                               // 0x00670130: sll $v1, $a1, 2
    a0 = a0 + v1;                                               // 0x00670134: addu $a0, $a0, $v1
    v1 = *(int32_t*)(a0);                                       // 0x00670138: lw $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x0067013c: addiu $v1, $v1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x00670140: sw $v1, 0($a0)
    v0 = *(int8_t*)(v0);                                        // 0x00670144: lb $v0, 0($v0)
    if (v0 >= 0) goto label_0x670160;                           // 0x00670148: bgez $v0, 0x670160
    /* nop */                                                   // 0x0067014c: nop 
    func_0066be60();  // 66be60                                 // 0x00670150: jal 0x66be60
    /* nop */                                                   // 0x00670154: nop 
    goto label_0x6701ac;                                        // 0x00670158: b 0x6701ac
    v0 = 2;                                                     // 0x0067015c: addiu $v0, $zero, 2
label_0x670160:
    a0 = v0 << 6;                                               // 0x00670160: sll $a0, $v0, 6
    v1 = (int64_t)a2 << 0x38;                                   // 0x00670164: dsll32 $v1, $a2, 0x18
    v0 = 0x39 << 16;                                            // 0x00670168: lui $v0, 0x39
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067016c: dsra32 $v1, $v1, 0x18
    v0 = 0x00396e12;  // v0 + 0x6e12                            // 0x00670170: addiu $v0, $v0, 0x6e12
    v0 = v0 + a0;                                               // 0x00670174: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x00670178: lbu $v0, 0($v0)
    if (v1 != v0) goto label_0x6701a0;                          // 0x0067017c: bne $v1, $v0, 0x6701a0
    /* nop */                                                   // 0x00670180: nop 
    v0 = 0x39 << 16;                                            // 0x00670184: lui $v0, 0x39
    v0 = 0x00396e30;  // v0 + 0x6e30                            // 0x00670188: addiu $v0, $v0, 0x6e30
    v0 = v0 + a0;                                               // 0x0067018c: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x00670190: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x00670194: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6701ac;                           // 0x00670198: beqz $v0, 0x6701ac
    v0 = 0;                                                     // 0x0067019c: move $v0, $zero
label_0x6701a0:
    func_0066be60();  // 66be60                                 // 0x006701a0: jal 0x66be60
    /* nop */                                                   // 0x006701a4: nop 
    v0 = 2;                                                     // 0x006701a8: addiu $v0, $zero, 2
label_0x6701ac:
    ra = *(int64_t*)(sp);                                       // 0x006701ac: ld $ra, 0($sp)
    return;                                                     // 0x006701b0: jr $ra
    sp = sp + 0x10;                                             // 0x006701b4: addiu $sp, $sp, 0x10
}