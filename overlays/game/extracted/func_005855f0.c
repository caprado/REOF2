void func_005855f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005855f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005855f4: sd $ra, 0($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005855f8: mtc1 $zero, $f13
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x005855fc: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x585648;                          // 0x00585600: beq $v0, $a1, 0x585648
    v0 = 0x3f80 << 16;                                          // 0x00585604: lui $v0, 0x3f80
    v0 = 6;                                                     // 0x00585608: addiu $v0, $zero, 6
    if (a1 != v0) goto label_0x585620;                          // 0x0058560c: bne $a1, $v0, 0x585620
    v0 = 0xc180 << 16;                                          // 0x00585610: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00585614: mtc1 $v0, $f13
    goto label_0x585638;                                        // 0x00585618: b 0x585638
    a1 = (int64_t)a1 << 0x30;                                   // 0x0058561c: dsll32 $a1, $a1, 0x10
label_0x585620:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00585620: lbu $v1, 8($a0)
    v0 = 1;                                                     // 0x00585624: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x585634;                          // 0x00585628: bne $v1, $v0, 0x585634
    v0 = 0x4120 << 16;                                          // 0x0058562c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00585630: mtc1 $v0, $f13
label_0x585634:
    a1 = (int64_t)a1 << 0x30;                                   // 0x00585634: dsll32 $a1, $a1, 0x10
label_0x585638:
    func_0057cc60();  // 57cc60                                 // 0x00585638: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0058563c: dsra32 $a1, $a1, 0x10
    goto label_0x585658;                                        // 0x00585640: b 0x585658
    ra = *(int64_t*)(sp);                                       // 0x00585644: ld $ra, 0($sp)
label_0x585648:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00585648: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058564c: jal 0x55eb00
    /* nop */                                                   // 0x00585650: nop 
    ra = *(int64_t*)(sp);                                       // 0x00585654: ld $ra, 0($sp)
label_0x585658:
    return;                                                     // 0x00585658: jr $ra
    sp = sp + 0x10;                                             // 0x0058565c: addiu $sp, $sp, 0x10
}