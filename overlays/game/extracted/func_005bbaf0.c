void func_005bbaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bbaf0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005bbaf4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bbaf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bbafc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bbb00: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5bbb58;                          // 0x005bbb04: beq $a1, $v1, 0x5bbb58
    s0 = a0;                                                    // 0x005bbb08: move $s0, $a0
    if (a1 == 0) goto label_0x5bbb1c;                           // 0x005bbb0c: beqz $a1, 0x5bbb1c
    /* nop */                                                   // 0x005bbb10: nop 
    goto label_0x5bbb88;                                        // 0x005bbb14: b 0x5bbb88
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bbb18: ld $ra, 0x10($sp)
label_0x5bbb1c:
    v0 = a1 + 1;                                                // 0x005bbb1c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bbb20: mtc1 $zero, $f12
    a1 = 0xb;                                                   // 0x005bbb24: addiu $a1, $zero, 0xb
    func_005bcc30();  // 5bcc30                                 // 0x005bbb28: jal 0x5bcc30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bbb2c: sb $v0, 0xa($s0)
    func_00613780();  // 613780                                 // 0x005bbb30: jal 0x613780
    a0 = s0;                                                    // 0x005bbb34: move $a0, $s0
    func_005b15c0();  // 5b15c0                                 // 0x005bbb38: jal 0x5b15c0
    a0 = s0;                                                    // 0x005bbb3c: move $a0, $s0
    a0 = s0;                                                    // 0x005bbb40: move $a0, $s0
    a1 = 0xc;                                                   // 0x005bbb44: addiu $a1, $zero, 0xc
    func_001b8a80();  // 1b8a80                                 // 0x005bbb48: jal 0x1b8a80
    a2 = 0;                                                     // 0x005bbb4c: move $a2, $zero
    goto label_0x5bbb84;                                        // 0x005bbb50: b 0x5bbb84
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005bbb54: sh $zero, 0x540($s0)
label_0x5bbb58:
    v0 = 0x3f80 << 16;                                          // 0x005bbb58: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bbb5c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bbb60: jal 0x55eb00
    /* nop */                                                   // 0x005bbb64: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bbb68: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bbb6c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5bbb84;                           // 0x005bbb70: blez $v1, 0x5bbb84
    a0 = s0;                                                    // 0x005bbb74: move $a0, $s0
    a1 = 4;                                                     // 0x005bbb78: addiu $a1, $zero, 4
    func_005bc6d0();  // 5bc6d0                                 // 0x005bbb7c: jal 0x5bc6d0
    a2 = 3;                                                     // 0x005bbb80: addiu $a2, $zero, 3
label_0x5bbb84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bbb84: ld $ra, 0x10($sp)
label_0x5bbb88:
    s0 = *(vec128_t*)(sp);                                      // 0x005bbb88: lq $s0, 0($sp)
    return;                                                     // 0x005bbb8c: jr $ra
    sp = sp + 0x20;                                             // 0x005bbb90: addiu $sp, $sp, 0x20
}