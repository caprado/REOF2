void func_0067cf30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067cf30: addiu $sp, $sp, -0x20
    a1 = 0x76 << 16;                                            // 0x0067cf34: lui $a1, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067cf38: sd $ra, 0x10($sp)
    a2 = 4;                                                     // 0x0067cf3c: addiu $a2, $zero, 4
    *(vec128_t*)(sp) = s0;                                      // 0x0067cf40: sq $s0, 0($sp)
    a1 = 0x00760675;  // a1 + 0x675                             // 0x0067cf44: addiu $a1, $a1, 0x675
    a3 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067cf48: lw $a3, 0xcb0($a0)
    v1 = 1;                                                     // 0x0067cf4c: addiu $v1, $zero, 1
    a3 = a3 | 0x201;                                            // 0x0067cf50: ori $a3, $a3, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a3;                            // 0x0067cf54: sw $a3, 0xcb0($a0)
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x0067cf58: sh $a2, 0x546($a0)
    a3 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0067cf5c: lbu $a3, 0xbb0($a0)
    a2 = a3 << 1;                                               // 0x0067cf60: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067cf64: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067cf68: sll $a2, $a2, 5
    a2 = a1 + a2;                                               // 0x0067cf6c: addu $a2, $a1, $a2
    a1 = *(uint8_t*)(a2);                                       // 0x0067cf70: lbu $a1, 0($a2)
    a1 = a1 & 0xf7;                                             // 0x0067cf74: andi $a1, $a1, 0xf7
    *(uint8_t*)(a2) = a1;                                       // 0x0067cf78: sb $a1, 0($a2)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067cf7c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67cfbc;                          // 0x0067cf80: beq $a1, $v1, 0x67cfbc
    s0 = a0;                                                    // 0x0067cf84: move $s0, $a0
    if (a1 == 0) goto label_0x67cf98;                           // 0x0067cf88: beqz $a1, 0x67cf98
    /* nop */                                                   // 0x0067cf8c: nop 
    goto label_0x67cfec;                                        // 0x0067cf90: b 0x67cfec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067cf94: ld $ra, 0x10($sp)
label_0x67cf98:
    v0 = 0x4238 << 16;                                          // 0x0067cf98: lui $v0, 0x4238
    v1 = a1 + 1;                                                // 0x0067cf9c: addiu $v1, $a1, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067cfa0: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067cfa4: sb $v1, 0xa($s0)
    a1 = 0x27;                                                  // 0x0067cfa8: addiu $a1, $zero, 0x27
    func_00686a90();  // 686a90                                 // 0x0067cfac: jal 0x686a90
    a2 = 0;                                                     // 0x0067cfb0: move $a2, $zero
    goto label_0x67cfe8;                                        // 0x0067cfb4: b 0x67cfe8
    /* nop */                                                   // 0x0067cfb8: nop 
label_0x67cfbc:
    v0 = 0x3f80 << 16;                                          // 0x0067cfbc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067cfc0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067cfc4: jal 0x55eb00
    /* nop */                                                   // 0x0067cfc8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067cfcc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067cfd0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67cfe8;                           // 0x0067cfd4: blez $v1, 0x67cfe8
    a0 = s0;                                                    // 0x0067cfd8: move $a0, $s0
    a1 = 4;                                                     // 0x0067cfdc: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067cfe0: jal 0x685980
    a2 = 9;                                                     // 0x0067cfe4: addiu $a2, $zero, 9
label_0x67cfe8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067cfe8: ld $ra, 0x10($sp)
label_0x67cfec:
    s0 = *(vec128_t*)(sp);                                      // 0x0067cfec: lq $s0, 0($sp)
    return;                                                     // 0x0067cff0: jr $ra
    sp = sp + 0x20;                                             // 0x0067cff4: addiu $sp, $sp, 0x20
}