void func_006575e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006575e0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006575e4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006575e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006575ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006575f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x657628;                          // 0x006575f4: beq $a1, $v1, 0x657628
    s0 = a0;                                                    // 0x006575f8: move $s0, $a0
    if (a1 == 0) goto label_0x65760c;                           // 0x006575fc: beqz $a1, 0x65760c
    /* nop */                                                   // 0x00657600: nop 
    goto label_0x657674;                                        // 0x00657604: b 0x657674
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657608: ld $ra, 0x10($sp)
label_0x65760c:
    v0 = a1 + 1;                                                // 0x0065760c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657610: mtc1 $zero, $f12
    a1 = 0x10;                                                  // 0x00657614: addiu $a1, $zero, 0x10
    func_00659ea0();  // 659ea0                                 // 0x00657618: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065761c: sb $v0, 0xa($s0)
    goto label_0x657670;                                        // 0x00657620: b 0x657670
    /* nop */                                                   // 0x00657624: nop 
label_0x657628:
    v0 = 0x3f80 << 16;                                          // 0x00657628: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065762c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657630: jal 0x55eb00
    /* nop */                                                   // 0x00657634: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00657638: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0065763c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x657670;                           // 0x00657640: blez $v1, 0x657670
    /* nop */                                                   // 0x00657644: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00657648: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x657664;                           // 0x0065764c: blez $v0, 0x657664
    a1 = 4;                                                     // 0x00657650: addiu $a1, $zero, 4
    func_00658c20();  // 658c20                                 // 0x00657654: jal 0x658c20
    a0 = s0;                                                    // 0x00657658: move $a0, $s0
    goto label_0x657670;                                        // 0x0065765c: b 0x657670
    /* nop */                                                   // 0x00657660: nop 
label_0x657664:
    a0 = s0;                                                    // 0x00657664: move $a0, $s0
    func_006590a0();  // 6590a0                                 // 0x00657668: jal 0x6590a0
    a2 = a1;                                                    // 0x0065766c: move $a2, $a1
label_0x657670:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657670: ld $ra, 0x10($sp)
label_0x657674:
    s0 = *(vec128_t*)(sp);                                      // 0x00657674: lq $s0, 0($sp)
    return;                                                     // 0x00657678: jr $ra
    sp = sp + 0x20;                                             // 0x0065767c: addiu $sp, $sp, 0x20
}