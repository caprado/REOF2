void func_00630bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00630bd0: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00630bd4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00630bd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00630bdc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00630be0: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x630c04;                          // 0x00630be4: bne $v1, $v0, 0x630c04
    s0 = a0;                                                    // 0x00630be8: move $s0, $a0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00630bec: mtc1 $zero, $f12
    a1 = 0x27;                                                  // 0x00630bf0: addiu $a1, $zero, 0x27
    func_0057cc60();  // 57cc60                                 // 0x00630bf4: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00630bf8: mov.s $f13, $f12
    goto label_0x630c48;                                        // 0x00630bfc: b 0x630c48
    a0 = s0;                                                    // 0x00630c00: move $a0, $s0
label_0x630c04:
    v0 = 5;                                                     // 0x00630c04: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x630c28;                          // 0x00630c08: bne $v1, $v0, 0x630c28
    /* nop */                                                   // 0x00630c0c: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00630c10: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x00630c14: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x00630c18: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00630c1c: mov.s $f13, $f12
    goto label_0x630c44;                                        // 0x00630c20: b 0x630c44
    /* nop */                                                   // 0x00630c24: nop 
label_0x630c28:
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00630c28: lbu $v0, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00630c2c: mtc1 $zero, $f12
    /* nop */                                                   // 0x00630c30: nop 
    FPU_F13 = FPU_F12;                                          // 0x00630c34: mov.s $f13, $f12
    a1 = (int64_t)v0 << 0x30;                                   // 0x00630c38: dsll32 $a1, $v0, 0x10
    func_0057cc60();  // 57cc60                                 // 0x00630c3c: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00630c40: dsra32 $a1, $a1, 0x10
label_0x630c44:
    a0 = s0;                                                    // 0x00630c44: move $a0, $s0
label_0x630c48:
    func_0055efb0();  // 55efb0                                 // 0x00630c48: jal 0x55efb0
    /* nop */                                                   // 0x00630c4c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00630c50: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00630c54: lq $s0, 0($sp)
    return;                                                     // 0x00630c58: jr $ra
    sp = sp + 0x20;                                             // 0x00630c5c: addiu $sp, $sp, 0x20
}