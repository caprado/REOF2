void func_00613f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00613f90: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00613f94: sd $ra, 0x40($sp)
    v0 = sp + 0x60;                                             // 0x00613f98: addiu $v0, $sp, 0x60
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00613f9c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00613fa0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00613fa4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00613fa8: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00613fac: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00613fb0: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x00613fb4: move $s1, $t0
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00613fb8: lwc1 $f2, 0($a1)
    s0 = t1;                                                    // 0x00613fbc: move $s0, $t1
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00613fc0: lwc1 $f1, 4($a1)
    a2 = a3 & 0xffff;                                           // 0x00613fc4: andi $a2, $a3, 0xffff
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00613fc8: lwc1 $f0, 8($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00613fcc: swc1 $f2, 0($v0)
    a1 = v0;                                                    // 0x00613fd0: move $a1, $v0
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00613fd4: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00613fd8: swc1 $f0, 8($v0)
    func_00613ca0();  // 613ca0                                 // 0x00613fdc: jal 0x613ca0
    *(uint8_t*)((a0) + 0xc9f) = 0;                              // 0x00613fe0: sb $zero, 0xc9f($a0)
    if (v0 != 0) goto label_0x613ff8;                           // 0x00613fe4: bnez $v0, 0x613ff8
    /* nop */                                                   // 0x00613fe8: nop 
    v0 = 1;                                                     // 0x00613fec: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 0xc9f) = v0;                             // 0x00613ff0: sb $v0, 0xc9f($s3)
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x00613ff4: sh $v0, 0x12($s3)
label_0x613ff8:
    v0 = *(uint8_t*)((s3) + 0x16c);                             // 0x00613ff8: lbu $v0, 0x16c($s3)
    if (v0 == 0) goto label_0x614008;                           // 0x00613ffc: beqz $v0, 0x614008
    v0 = 1;                                                     // 0x00614000: addiu $v0, $zero, 1
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x00614004: sh $v0, 0x12($s3)
label_0x614008:
    v0 = *(int16_t*)((s3) + 0x12);                              // 0x00614008: lh $v0, 0x12($s3)
    v0 = v0 + -1;                                               // 0x0061400c: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x00614010: sh $v0, 0x12($s3)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00614014: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00614018: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x614094;                            // 0x0061401c: bgtz $v0, 0x614094
    v0 = 0;                                                     // 0x00614020: move $v0, $zero
    FPU_F3 = *(float*)((s3) + 0x38);  // Load float             // 0x00614024: lwc1 $f3, 0x38($s3)
    FPU_F2 = *(float*)((sp) + 0x60);  // Load float             // 0x00614028: lwc1 $f2, 0x60($sp)
    FPU_F1 = *(float*)((s3) + 0x40);  // Load float             // 0x0061402c: lwc1 $f1, 0x40($s3)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x00614030: lwc1 $f0, 0x68($sp)
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x00614034: sub.s $f2, $f2, $f3
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00614038: sub.s $f0, $f0, $f1
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0061403c: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00614040: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00614044: madd.s $f12, $f0, $f0
    v0 = (int64_t)s1 << 0x38;                                   // 0x00614048: dsll32 $v0, $s1, 0x18
    a0 = s2;                                                    // 0x0061404c: move $a0, $s2
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00614050: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x00614054: sh $v0, 0x12($s3)
    FPU_F13 = *(float*)((gp) + -0x7e30);  // Load float         // 0x00614058: lwc1 $f13, -0x7e30($gp)
    func_00613bf0();  // 613bf0                                 // 0x0061405c: jal 0x613bf0
    FPU_F12 = FPU_F0;                                           // 0x00614060: mov.s $f12, $f0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00614064: dsll32 $s1, $v0, 0x10
    a0 = sp + 0x58;                                             // 0x00614068: addiu $a0, $sp, 0x58
    a1 = s3 + 0x38;                                             // 0x0061406c: addiu $a1, $s3, 0x38
    a2 = sp + 0x60;                                             // 0x00614070: addiu $a2, $sp, 0x60
    func_00349f50();  // 349f50                                 // 0x00614074: jal 0x349f50
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00614078: dsra32 $s1, $s1, 0x10
    v0 = *(int16_t*)((sp) + 0x5a);                              // 0x0061407c: lh $v0, 0x5a($sp)
    a0 = s0;                                                    // 0x00614080: move $a0, $s0
    *(uint16_t*)((s3) + 0xbf4) = v0;                            // 0x00614084: sh $v0, 0xbf4($s3)
    a1 = *(int16_t*)((s3) + 0xbf4);                             // 0x00614088: lh $a1, 0xbf4($s3)
    func_00611600();  // 611600                                 // 0x0061408c: jal 0x611600
    a2 = s1;                                                    // 0x00614090: move $a2, $s1
label_0x614094:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00614094: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00614098: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061409c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006140a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006140a4: lq $s0, 0($sp)
    return;                                                     // 0x006140a8: jr $ra
    sp = sp + 0x70;                                             // 0x006140ac: addiu $sp, $sp, 0x70
}