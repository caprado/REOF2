void func_00630cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00630cf0: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x00630cf4: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00630cf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00630cfc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00630d00: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x630d38;                          // 0x00630d04: beq $a1, $v1, 0x630d38
    s0 = a0;                                                    // 0x00630d08: move $s0, $a0
    v1 = 0xa;                                                   // 0x00630d0c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x630d20;                          // 0x00630d10: beq $a1, $v1, 0x630d20
    /* nop */                                                   // 0x00630d14: nop 
    goto label_0x630d60;                                        // 0x00630d18: b 0x630d60
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00630d1c: ld $ra, 0x10($sp)
label_0x630d20:
    v0 = a1 + 1;                                                // 0x00630d20: addiu $v0, $a1, 1
    a1 = 6;                                                     // 0x00630d24: addiu $a1, $zero, 6
    func_00630a40();  // 630a40                                 // 0x00630d28: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00630d2c: sb $v0, 0xa($s0)
    goto label_0x630d5c;                                        // 0x00630d30: b 0x630d5c
    /* nop */                                                   // 0x00630d34: nop 
label_0x630d38:
    v0 = 0x3f80 << 16;                                          // 0x00630d38: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00630d3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00630d40: jal 0x55eb00
    /* nop */                                                   // 0x00630d44: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00630d48: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00630d4c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x630d5c;                           // 0x00630d50: blez $v1, 0x630d5c
    /* nop */                                                   // 0x00630d54: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00630d58: sb $zero, 0xa($s0)
label_0x630d5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00630d5c: ld $ra, 0x10($sp)
label_0x630d60:
    s0 = *(vec128_t*)(sp);                                      // 0x00630d60: lq $s0, 0($sp)
    return;                                                     // 0x00630d64: jr $ra
    sp = sp + 0x20;                                             // 0x00630d68: addiu $sp, $sp, 0x20
}