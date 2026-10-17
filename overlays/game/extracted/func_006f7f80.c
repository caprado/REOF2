void func_006f7f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f7f80: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x006f7f84: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f7f88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f7f8c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f7f90: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 5);                                 // 0x006f7f94: lbu $a0, 5($a0)
    if (a0 != v1) goto label_0x6f7fcc;                          // 0x006f7f98: bne $a0, $v1, 0x6f7fcc
    /* nop */                                                   // 0x006f7f9c: nop 
    func_005abaa0();  // 5abaa0                                 // 0x006f7fa0: jal 0x5abaa0
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x006f7fa4: lbu $a0, 4($s0)
    if (v0 == 0) goto label_0x6f7fbc;                           // 0x006f7fa8: beqz $v0, 0x6f7fbc
    a0 = s0;                                                    // 0x006f7fac: move $a0, $s0
    v1 = 0xc348 << 16;                                          // 0x006f7fb0: lui $v1, 0xc348
    *(uint32_t*)((v0) + 0x48) = v1;                             // 0x006f7fb4: sw $v1, 0x48($v0)
    *(uint32_t*)((v0) + 0x3c) = v1;                             // 0x006f7fb8: sw $v1, 0x3c($v0)
label_0x6f7fbc:
    func_00545800();  // 545800                                 // 0x006f7fbc: jal 0x545800
    /* nop */                                                   // 0x006f7fc0: nop 
    goto label_0x6f8050;                                        // 0x006f7fc4: b 0x6f8050
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7fc8: ld $ra, 0x10($sp)
label_0x6f7fcc:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006f7fcc: lbu $v1, 8($s0)
    if (v1 != 0) goto label_0x6f800c;                           // 0x006f7fd0: bnez $v1, 0x6f800c
    /* nop */                                                   // 0x006f7fd4: nop 
    if (a0 == 0) goto label_0x6f7fec;                           // 0x006f7fd8: beqz $a0, 0x6f7fec
    v1 = 1;                                                     // 0x006f7fdc: addiu $v1, $zero, 1
    v1 = a0 + -1;                                               // 0x006f7fe0: addiu $v1, $a0, -1
    goto label_0x6f804c;                                        // 0x006f7fe4: b 0x6f804c
    *(uint8_t*)((s0) + 5) = v1;                                 // 0x006f7fe8: sb $v1, 5($s0)
label_0x6f7fec:
    v0 = 0x3c;                                                  // 0x006f7fec: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f7ff0: sb $v1, 8($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f7ff4: sh $v0, 0xc($s0)
    FPU_F0 = *(float*)((gp) + -0x7eb4);  // Load float          // 0x006f7ff8: lwc1 $f0, -0x7eb4($gp)
    *(float*)((s0) + 0x74) = FPU_F0;  // Store float            // 0x006f7ffc: swc1 $f0, 0x74($s0)
    func_005abaa0();  // 5abaa0                                 // 0x006f8000: jal 0x5abaa0
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x006f8004: lbu $a0, 4($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006f8008: sw $v0, 0x24($s0)
label_0x6f800c:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x006f800c: lw $v1, 0x24($s0)
    if (v1 == 0) goto label_0x6f8028;                           // 0x006f8010: beqz $v1, 0x6f8028
    /* nop */                                                   // 0x006f8014: nop 
    FPU_F1 = *(float*)((s0) + 0x74);  // Load float             // 0x006f8018: lwc1 $f1, 0x74($s0)
    FPU_F0 = *(float*)((v1) + 0x3c);  // Load float             // 0x006f801c: lwc1 $f0, 0x3c($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f8020: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x3c) = FPU_F0;  // Store float            // 0x006f8024: swc1 $f0, 0x3c($v1)
label_0x6f8028:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006f8028: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006f802c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006f8030: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f8034: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f8038: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6f804c;                           // 0x006f803c: bgez $v1, 0x6f804c
    a0 = s0;                                                    // 0x006f8040: move $a0, $s0
    func_00545800();  // 545800                                 // 0x006f8044: jal 0x545800
    /* nop */                                                   // 0x006f8048: nop 
label_0x6f804c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f804c: ld $ra, 0x10($sp)
label_0x6f8050:
    s0 = *(vec128_t*)(sp);                                      // 0x006f8050: lq $s0, 0($sp)
    return;                                                     // 0x006f8054: jr $ra
    sp = sp + 0x20;                                             // 0x006f8058: addiu $sp, $sp, 0x20
}