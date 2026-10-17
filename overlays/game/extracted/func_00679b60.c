void func_00679b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00679b60: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00679b64: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00679b68: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00679b6c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00679b70: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00679b74: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00679b78: move $s0, $a0
    v0 = v1 & 0xffdf;                                           // 0x00679b7c: andi $v0, $v1, 0xffdf
    func_0055eb00();  // 55eb00                                 // 0x00679b80: jal 0x55eb00
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00679b84: sh $v0, 0x546($a0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x00679b88: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00679b8c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x679bdc;                           // 0x00679b90: blez $v1, 0x679bdc
    /* nop */                                                   // 0x00679b94: nop 
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x00679b98: lbu $v1, 0xb36($s0)
    v0 = 5;                                                     // 0x00679b9c: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x679bc0;                          // 0x00679ba0: bne $v1, $v0, 0x679bc0
    a0 = s0;                                                    // 0x00679ba4: move $a0, $s0
    a0 = s0;                                                    // 0x00679ba8: move $a0, $s0
    a1 = 4;                                                     // 0x00679bac: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x00679bb0: jal 0x685980
    a2 = 1;                                                     // 0x00679bb4: addiu $a2, $zero, 1
    goto label_0x679c30;                                        // 0x00679bb8: b 0x679c30
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679bbc: ld $ra, 0x10($sp)
label_0x679bc0:
    func_006882f0();  // 6882f0                                 // 0x00679bc0: jal 0x6882f0
    /* nop */                                                   // 0x00679bc4: nop 
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00679bc8: lw $a0, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x00679bcc: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x00679bd0: and $v1, $a0, $v1
    goto label_0x679c2c;                                        // 0x00679bd4: b 0x679c2c
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x00679bd8: sw $v1, 0xcb0($s0)
label_0x679bdc:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x00679bdc: lh $v1, 0x10($s0)
    if (v1 == 0) goto label_0x679c2c;                           // 0x00679be0: beqz $v1, 0x679c2c
    /* nop */                                                   // 0x00679be4: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00679be8: mtc1 $v1, $f0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00679bec: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00679bf0: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00679bf4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x679c2c;                          // 0x00679bf8: bc1t 0x679c2c
    /* nop */                                                   // 0x00679bfc: nop 
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x00679c00: sh $zero, 0x10($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00679c04: lh $v0, 0x540($s0)
    v0 = v0 + -0x1f4;                                           // 0x00679c08: addiu $v0, $v0, -0x1f4
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x00679c0c: sh $v0, 0x540($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00679c10: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x679c24;                            // 0x00679c14: bgtz $v0, 0x679c24
    a0 = s0;                                                    // 0x00679c18: move $a0, $s0
    v0 = 1;                                                     // 0x00679c1c: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x00679c20: sh $v0, 0x540($s0)
label_0x679c24:
    func_0067a600();  // 67a600                                 // 0x00679c24: jal 0x67a600
    /* nop */                                                   // 0x00679c28: nop 
label_0x679c2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679c2c: ld $ra, 0x10($sp)
label_0x679c30:
    s0 = *(vec128_t*)(sp);                                      // 0x00679c30: lq $s0, 0($sp)
    return;                                                     // 0x00679c34: jr $ra
    sp = sp + 0x20;                                             // 0x00679c38: addiu $sp, $sp, 0x20
}