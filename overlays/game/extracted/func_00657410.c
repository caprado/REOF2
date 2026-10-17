void func_00657410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00657410: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00657414: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00657418: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065741c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00657420: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x657458;                          // 0x00657424: beq $a1, $v1, 0x657458
    s0 = a0;                                                    // 0x00657428: move $s0, $a0
    if (a1 == 0) goto label_0x65743c;                           // 0x0065742c: beqz $a1, 0x65743c
    /* nop */                                                   // 0x00657430: nop 
    goto label_0x6574a4;                                        // 0x00657434: b 0x6574a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657438: ld $ra, 0x10($sp)
label_0x65743c:
    v0 = a1 + 1;                                                // 0x0065743c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657440: mtc1 $zero, $f12
    a1 = 0xc;                                                   // 0x00657444: addiu $a1, $zero, 0xc
    func_00659ea0();  // 659ea0                                 // 0x00657448: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065744c: sb $v0, 0xa($s0)
    goto label_0x6574a0;                                        // 0x00657450: b 0x6574a0
    /* nop */                                                   // 0x00657454: nop 
label_0x657458:
    v0 = 0x3f80 << 16;                                          // 0x00657458: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065745c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657460: jal 0x55eb00
    /* nop */                                                   // 0x00657464: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00657468: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0065746c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6574a0;                           // 0x00657470: blez $v1, 0x6574a0
    /* nop */                                                   // 0x00657474: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00657478: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x657494;                           // 0x0065747c: blez $v0, 0x657494
    a0 = s0;                                                    // 0x00657480: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x00657484: jal 0x658c20
    a0 = s0;                                                    // 0x00657488: move $a0, $s0
    goto label_0x6574a0;                                        // 0x0065748c: b 0x6574a0
    /* nop */                                                   // 0x00657490: nop 
label_0x657494:
    a1 = 3;                                                     // 0x00657494: addiu $a1, $zero, 3
    func_006590a0();  // 6590a0                                 // 0x00657498: jal 0x6590a0
    a2 = 4;                                                     // 0x0065749c: addiu $a2, $zero, 4
label_0x6574a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006574a0: ld $ra, 0x10($sp)
label_0x6574a4:
    s0 = *(vec128_t*)(sp);                                      // 0x006574a4: lq $s0, 0($sp)
    return;                                                     // 0x006574a8: jr $ra
    sp = sp + 0x20;                                             // 0x006574ac: addiu $sp, $sp, 0x20
}