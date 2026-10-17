void func_006aec20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006aec20: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006aec24: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006aec28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aec2c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006aec30: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x006aec34: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006aec38: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006aec3c: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x006aec40: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006aec44: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006aec48: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6aec80;                          // 0x006aec4c: beq $a1, $v1, 0x6aec80
    s0 = a0;                                                    // 0x006aec50: move $s0, $a0
    if (a1 == 0) goto label_0x6aec64;                           // 0x006aec54: beqz $a1, 0x6aec64
    /* nop */                                                   // 0x006aec58: nop 
    goto label_0x6aecd4;                                        // 0x006aec5c: b 0x6aecd4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aec60: ld $ra, 0x10($sp)
label_0x6aec64:
    v0 = a1 + 1;                                                // 0x006aec64: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aec68: mtc1 $zero, $f12
    a1 = 0xf;                                                   // 0x006aec6c: addiu $a1, $zero, 0xf
    func_006b12f0();  // 6b12f0                                 // 0x006aec70: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006aec74: sb $v0, 0xa($s0)
    goto label_0x6aecd0;                                        // 0x006aec78: b 0x6aecd0
    /* nop */                                                   // 0x006aec7c: nop 
label_0x6aec80:
    v0 = 0x3f80 << 16;                                          // 0x006aec80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aec84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aec88: jal 0x55eb00
    /* nop */                                                   // 0x006aec8c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006aec90: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006aec94: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6aecd0;                           // 0x006aec98: blez $v1, 0x6aecd0
    /* nop */                                                   // 0x006aec9c: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006aeca0: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x6aecc4;                           // 0x006aeca4: blez $v0, 0x6aecc4
    a0 = s0;                                                    // 0x006aeca8: move $a0, $s0
    a0 = s0;                                                    // 0x006aecac: move $a0, $s0
    a1 = 4;                                                     // 0x006aecb0: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006aecb4: jal 0x6af640
    a2 = 1;                                                     // 0x006aecb8: addiu $a2, $zero, 1
    goto label_0x6aecd0;                                        // 0x006aecbc: b 0x6aecd0
    /* nop */                                                   // 0x006aecc0: nop 
label_0x6aecc4:
    a1 = 4;                                                     // 0x006aecc4: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006aecc8: jal 0x6af640
    a2 = 2;                                                     // 0x006aeccc: addiu $a2, $zero, 2
label_0x6aecd0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aecd0: ld $ra, 0x10($sp)
label_0x6aecd4:
    s0 = *(vec128_t*)(sp);                                      // 0x006aecd4: lq $s0, 0($sp)
    return;                                                     // 0x006aecd8: jr $ra
    sp = sp + 0x20;                                             // 0x006aecdc: addiu $sp, $sp, 0x20
}