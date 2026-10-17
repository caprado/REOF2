void func_005bcc30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bcc30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005bcc34: sd $ra, 0($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005bcc38: mtc1 $zero, $f13
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x005bcc3c: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x5bcc70;                          // 0x005bcc40: beq $v0, $a1, 0x5bcc70
    v0 = 0x3f80 << 16;                                          // 0x005bcc44: lui $v0, 0x3f80
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005bcc48: lbu $v1, 8($a0)
    v0 = 1;                                                     // 0x005bcc4c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5bcc5c;                          // 0x005bcc50: bne $v1, $v0, 0x5bcc5c
    v0 = 0x4120 << 16;                                          // 0x005bcc54: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005bcc58: mtc1 $v0, $f13
label_0x5bcc5c:
    a1 = (int64_t)a1 << 0x30;                                   // 0x005bcc5c: dsll32 $a1, $a1, 0x10
    func_0057cc60();  // 57cc60                                 // 0x005bcc60: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005bcc64: dsra32 $a1, $a1, 0x10
    goto label_0x5bcc80;                                        // 0x005bcc68: b 0x5bcc80
    ra = *(int64_t*)(sp);                                       // 0x005bcc6c: ld $ra, 0($sp)
label_0x5bcc70:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bcc70: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bcc74: jal 0x55eb00
    /* nop */                                                   // 0x005bcc78: nop 
    ra = *(int64_t*)(sp);                                       // 0x005bcc7c: ld $ra, 0($sp)
label_0x5bcc80:
    return;                                                     // 0x005bcc80: jr $ra
    sp = sp + 0x10;                                             // 0x005bcc84: addiu $sp, $sp, 0x10
}