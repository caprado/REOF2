void func_0067daf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067daf0: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x0067daf4: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067daf8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x0067dafc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067db00: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067db04: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067db08: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67db5c;                          // 0x0067db0c: beq $a1, $v1, 0x67db5c
    s0 = a0;                                                    // 0x0067db10: move $s0, $a0
    if (a1 == 0) goto label_0x67db24;                           // 0x0067db14: beqz $a1, 0x67db24
    /* nop */                                                   // 0x0067db18: nop 
    goto label_0x67db8c;                                        // 0x0067db1c: b 0x67db8c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067db20: ld $ra, 0x10($sp)
label_0x67db24:
    v0 = a1 + 1;                                                // 0x0067db24: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0067db28: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067db2c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067db30: sb $zero, 0xbbb($s0)
    v0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x0067db34: lbu $v0, 0xbc9($s0)
    func_00686670();  // 686670                                 // 0x0067db38: jal 0x686670
    a1 = v0 + 0x17;                                             // 0x0067db3c: addiu $a1, $v0, 0x17
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067db40: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x0067db44: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0067db48: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x0067db4c: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x0067db50: addu $v1, $v1, $a0
    goto label_0x67db88;                                        // 0x0067db54: b 0x67db88
    *(uint8_t*)(v1) = a1;                                       // 0x0067db58: sb $a1, 0($v1)
label_0x67db5c:
    v0 = 0x3f80 << 16;                                          // 0x0067db5c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067db60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067db64: jal 0x55eb00
    /* nop */                                                   // 0x0067db68: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067db6c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067db70: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67db88;                           // 0x0067db74: blez $v1, 0x67db88
    a0 = s0;                                                    // 0x0067db78: move $a0, $s0
    a1 = 1;                                                     // 0x0067db7c: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0067db80: jal 0x685980
    a2 = 0;                                                     // 0x0067db84: move $a2, $zero
label_0x67db88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067db88: ld $ra, 0x10($sp)
label_0x67db8c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067db8c: lq $s0, 0($sp)
    return;                                                     // 0x0067db90: jr $ra
    sp = sp + 0x20;                                             // 0x0067db94: addiu $sp, $sp, 0x20
}