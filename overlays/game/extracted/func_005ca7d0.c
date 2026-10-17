void func_005ca7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ca7d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ca7d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ca7d8: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005ca7dc: move $s0, $a1
    func_00589a50();  // 589a50                                 // 0x005ca7e0: jal 0x589a50
    a0 = s0;                                                    // 0x005ca7e4: move $a0, $s0
    a2 = (int64_t)v0 << 0x38;                                   // 0x005ca7e8: dsll32 $a2, $v0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005ca7ec: dsra32 $a2, $a2, 0x18
    if (a2 == 0) goto label_0x5ca888;                           // 0x005ca7f0: beqz $a2, 0x5ca888
    a1 = s0 & 0xff;                                             // 0x005ca7f4: andi $a1, $s0, 0xff
    v1 = 0x39 << 16;                                            // 0x005ca7f8: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x005ca7fc: sll $a0, $a1, 4
    v1 = 0x00397b68;  // v1 + 0x7b68                            // 0x005ca800: addiu $v1, $v1, 0x7b68
    a0 = a0 - a1;                                               // 0x005ca804: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005ca808: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005ca80c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005ca810: lhu $v1, 0($v1)
    if (v1 != 0) goto label_0x5ca888;                           // 0x005ca814: bnez $v1, 0x5ca888
    /* nop */                                                   // 0x005ca818: nop 
    v0 = (int64_t)a2 << 0x38;                                   // 0x005ca81c: dsll32 $v0, $a2, 0x18
    *(uint8_t*)((sp) + 0x29) = s0;                              // 0x005ca820: sb $s0, 0x29($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005ca824: dsra32 $v0, $v0, 0x18
    v1 = v0 + -1;                                               // 0x005ca828: addiu $v1, $v0, -1
    v0 = 0x39 << 16;                                            // 0x005ca82c: lui $v0, 0x39
    *(uint8_t*)((sp) + 0x28) = v1;                              // 0x005ca830: sb $v1, 0x28($sp)
    v0 = 0x00397b41;  // v0 + 0x7b41                            // 0x005ca834: addiu $v0, $v0, 0x7b41
    v0 = v0 + a0;                                               // 0x005ca838: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x005ca83c: lbu $a1, 0($v0)
    v0 = 0x39 << 16;                                            // 0x005ca840: lui $v0, 0x39
    *(uint16_t*)((sp) + 0x2a) = a1;                             // 0x005ca844: sh $a1, 0x2a($sp)
    v0 = 0x00397b48;  // v0 + 0x7b48                            // 0x005ca848: addiu $v0, $v0, 0x7b48
    v1 = v0 + a0;                                               // 0x005ca84c: addu $v1, $v0, $a0
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x005ca850: lwc1 $f0, 0($v1)
    v0 = 0x39 << 16;                                            // 0x005ca854: lui $v0, 0x39
    v0 = 0x00397b50;  // v0 + 0x7b50                            // 0x005ca858: addiu $v0, $v0, 0x7b50
    v0 = v0 + a0;                                               // 0x005ca85c: addu $v0, $v0, $a0
    a0 = sp + 0x28;                                             // 0x005ca860: addiu $a0, $sp, 0x28
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ca864: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ca868: mfc1 $v1, $f0
    /* nop */                                                   // 0x005ca86c: nop 
    *(uint16_t*)((sp) + 0x2c) = v1;                             // 0x005ca870: sh $v1, 0x2c($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005ca874: lwc1 $f0, 0($v0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ca878: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ca87c: mfc1 $v0, $f0
    func_006c9570();  // 6c9570                                 // 0x005ca880: jal 0x6c9570
    *(uint16_t*)((sp) + 0x2e) = v0;                             // 0x005ca884: sh $v0, 0x2e($sp)
label_0x5ca888:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ca888: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca88c: lq $s0, 0($sp)
    return;                                                     // 0x005ca890: jr $ra
    sp = sp + 0x30;                                             // 0x005ca894: addiu $sp, $sp, 0x30
}