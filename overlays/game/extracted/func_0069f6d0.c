void func_0069f6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0069f6d0: addiu $sp, $sp, -0x60
    *(uint64_t*)(sp) = ra;                                      // 0x0069f6d4: sd $ra, 0($sp)
    a2 = *(int16_t*)((a0) + 0x540);                             // 0x0069f6d8: lh $a2, 0x540($a0)
    if (a2 <= 0) goto label_0x69f78c;                           // 0x0069f6dc: blez $a2, 0x69f78c
    /* nop */                                                   // 0x0069f6e0: nop 
    a1 = *(int16_t*)((a0) + 0x542);                             // 0x0069f6e4: lh $a1, 0x542($a0)
    if (a1 >= 0) goto label_0x69f6f8;                           // 0x0069f6e8: bgez $a1, 0x69f6f8
    v1 = a1 >> 2;                                               // 0x0069f6ec: sra $v1, $a1, 2
    v1 = a1 + 3;                                                // 0x0069f6f0: addiu $v1, $a1, 3
    v1 = v1 >> 2;                                               // 0x0069f6f4: sra $v1, $v1, 2
label_0x69f6f8:
    at = (v1 < a2) ? 1 : 0;                                     // 0x0069f6f8: slt $at, $v1, $a2
    if (at != 0) goto label_0x69f78c;                           // 0x0069f6fc: bnez $at, 0x69f78c
    /* nop */                                                   // 0x0069f700: nop 
    v1 = *(int16_t*)((a0) + 0xd76);                             // 0x0069f704: lh $v1, 0xd76($a0)
    v1 = v1 + -1;                                               // 0x0069f708: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xd76) = v1;                            // 0x0069f70c: sh $v1, 0xd76($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069f710: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069f714: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69f78c;                            // 0x0069f718: bgtz $v1, 0x69f78c
    /* nop */                                                   // 0x0069f71c: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069f720: lbu $v0, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x0069f724: addiu $v1, $zero, 0x3c
    a2 = sp + 0x10;                                             // 0x0069f728: addiu $a2, $sp, 0x10
    a1 = 8;                                                     // 0x0069f72c: addiu $a1, $zero, 8
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069f730: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069f734: nop 
    /* nop */                                                   // 0x0069f738: nop 
    v0 = lo;                                                    // 0x0069f73c: mflo $v0
    *(uint16_t*)((a0) + 0xd76) = v0;                            // 0x0069f740: sh $v0, 0xd76($a0)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x0069f744: lw $v0, 0x34($a0)
    a0 = *(int32_t*)((v0) + 0x870);                             // 0x0069f748: lw $a0, 0x870($v0)
label_0x69f74c:
    v1 = *(int32_t*)(a0);                                       // 0x0069f74c: lw $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x0069f750: addiu $a1, $a1, -1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0069f754: lw $v0, 4($a0)
    *(uint32_t*)(a2) = v1;                                      // 0x0069f758: sw $v1, 0($a2)
    a0 = a0 + 8;                                                // 0x0069f75c: addiu $a0, $a0, 8
    *(uint32_t*)((a2) + 4) = v0;                                // 0x0069f760: sw $v0, 4($a2)
    if (a1 > 0) goto label_0x69f74c;                            // 0x0069f764: bgtz $a1, 0x69f74c
    a2 = a2 + 8;                                                // 0x0069f768: addiu $a2, $a2, 8
    FPU_F2 = *(float*)((sp) + 0x40);  // Load float             // 0x0069f76c: lwc1 $f2, 0x40($sp)
    a0 = sp + 0x50;                                             // 0x0069f770: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0069f774: lwc1 $f1, 0x44($sp)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0069f778: lwc1 $f0, 0x48($sp)
    *(float*)((sp) + 0x50) = FPU_F2;  // Store float            // 0x0069f77c: swc1 $f2, 0x50($sp)
    *(float*)((sp) + 0x54) = FPU_F1;  // Store float            // 0x0069f780: swc1 $f1, 0x54($sp)
    func_005b2bf0();  // 5b2bf0                                 // 0x0069f784: jal 0x5b2bf0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0069f788: swc1 $f0, 0x58($sp)
label_0x69f78c:
    ra = *(int64_t*)(sp);                                       // 0x0069f78c: ld $ra, 0($sp)
    return;                                                     // 0x0069f790: jr $ra
    sp = sp + 0x60;                                             // 0x0069f794: addiu $sp, $sp, 0x60
}