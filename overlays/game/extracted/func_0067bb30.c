void func_0067bb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0067bb30: addiu $sp, $sp, -0x30
    v0 = 0x3f80 << 16;                                          // 0x0067bb34: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0067bb38: sd $ra, 0x20($sp)
    v1 = 0xff;                                                  // 0x0067bb3c: addiu $v1, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067bb40: sq $s1, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067bb44: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067bb48: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x0067bb4c: lw $s1, 0x24($a0)
    s0 = a0;                                                    // 0x0067bb50: move $s0, $a0
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x0067bb54: sb $zero, 0xc9e($a0)
    func_0055eb00();  // 55eb00                                 // 0x0067bb58: jal 0x55eb00
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0067bb5c: sb $v1, 0x32($a0)
    a0 = (int64_t)v0 << 0x38;                                   // 0x0067bb60: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0067bb64: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067bb68: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x67bbb0;                          // 0x0067bb6c: bne $a0, $v1, 0x67bbb0
    /* nop */                                                   // 0x0067bb70: nop 
    v0 = 2;                                                     // 0x0067bb74: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x0067bb78: move $a0, $s0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0067bb7c: sb $v0, 0xb36($s1)
    a1 = 5;                                                     // 0x0067bb80: addiu $a1, $zero, 5
    func_00685980();  // 685980                                 // 0x0067bb84: jal 0x685980
    a2 = 0x11;                                                  // 0x0067bb88: addiu $a2, $zero, 0x11
    a2 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067bb8c: lw $a2, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x0067bb90: addiu $v1, $zero, -0x2001
    v0 = 0x11;                                                  // 0x0067bb94: addiu $v0, $zero, 0x11
    a0 = s0;                                                    // 0x0067bb98: move $a0, $s0
    a1 = 0x32;                                                  // 0x0067bb9c: addiu $a1, $zero, 0x32
    v1 = a2 & v1;                                               // 0x0067bba0: and $v1, $a2, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067bba4: sw $v1, 0xcb0($s0)
    func_0057b350();  // 57b350                                 // 0x0067bba8: jal 0x57b350
    *(uint8_t*)((s0) + 0xc48) = v0;                             // 0x0067bbac: sb $v0, 0xc48($s0)
label_0x67bbb0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067bbb0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067bbb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067bbb8: lq $s0, 0($sp)
    return;                                                     // 0x0067bbbc: jr $ra
    sp = sp + 0x30;                                             // 0x0067bbc0: addiu $sp, $sp, 0x30
}