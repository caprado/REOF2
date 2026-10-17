void func_005a4d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a0 << 0x38;                                   // 0x005a4d30: dsll32 $v1, $a0, 0x18
    sp = sp + -0x10;                                            // 0x005a4d34: addiu $sp, $sp, -0x10
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005a4d38: dsra32 $v1, $v1, 0x18
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x005a4d3c: sltiu $at, $v1, 8
    if (at == 0) goto label_0x5a4da4;                           // 0x005a4d40: beqz $at, 0x5a4da4
    *(uint64_t*)(sp) = ra;                                      // 0x005a4d44: sd $ra, 0($sp)
    a0 = 0x60 << 16;                                            // 0x005a4d48: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005a4d4c: sll $v1, $v1, 2
    a0 = 0x005f8ca0;  // a0 + -0x7360                           // 0x005a4d50: addiu $a0, $a0, -0x7360
    v1 = v1 + a0;                                               // 0x005a4d54: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a4d58: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a4d5c: jr $v1
    /* nop */                                                   // 0x005a4d60: nop 
    func_00550180();  // 550180                                 // 0x005a4d64: jal 0x550180
    a0 = -0x64;                                                 // 0x005a4d68: addiu $a0, $zero, -0x64
    goto label_0x5a4da8;                                        // 0x005a4d6c: b 0x5a4da8
    ra = *(int64_t*)(sp);                                       // 0x005a4d70: ld $ra, 0($sp)
    func_00550180();  // 550180                                 // 0x005a4d74: jal 0x550180
    a0 = 0x2a;                                                  // 0x005a4d78: addiu $a0, $zero, 0x2a
    goto label_0x5a4da4;                                        // 0x005a4d7c: b 0x5a4da4
    /* nop */                                                   // 0x005a4d80: nop 
    func_00550180();  // 550180                                 // 0x005a4d84: jal 0x550180
    a0 = 0x11;                                                  // 0x005a4d88: addiu $a0, $zero, 0x11
    goto label_0x5a4da4;                                        // 0x005a4d8c: b 0x5a4da4
    /* nop */                                                   // 0x005a4d90: nop 
    a1 = 0x63 << 16;                                            // 0x005a4d94: lui $a1, 0x63
    a0 = 0;                                                     // 0x005a4d98: move $a0, $zero
    func_005504f0();  // 5504f0                                 // 0x005a4d9c: jal 0x5504f0
    a1 = 0x0062e3d4;  // a1 + -0x1c2c                           // 0x005a4da0: addiu $a1, $a1, -0x1c2c
label_0x5a4da4:
    ra = *(int64_t*)(sp);                                       // 0x005a4da4: ld $ra, 0($sp)
label_0x5a4da8:
    return;                                                     // 0x005a4da8: jr $ra
    sp = sp + 0x10;                                             // 0x005a4dac: addiu $sp, $sp, 0x10
}