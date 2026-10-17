void func_00599360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)0x80) ? 1 : 0;               // 0x00599360: sltiu $v0, $a0, 0x80
    if (v0 != 0) goto label_0x599374;                           // 0x00599364: bnez $v0, 0x599374
    v1 = (int64_t)a0 << 0x20;                                   // 0x00599368: dsll32 $v1, $a0, 0
    goto label_0x5993a8;                                        // 0x0059936c: b 0x5993a8
    v0 = -1;                                                    // 0x00599370: addiu $v0, $zero, -1
label_0x599374:
    v0 = 0x68 << 16;                                            // 0x00599374: lui $v0, 0x68
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00599378: dsra32 $v1, $v1, 0
    v0 = 0x0067ac60;  // v0 + -0x53a0                           // 0x0059937c: addiu $v0, $v0, -0x53a0
    v1 = v1 << 3;                                               // 0x00599380: sll $v1, $v1, 3
    a0 = v0 + v1;                                               // 0x00599384: addu $a0, $v0, $v1
    v0 = *(uint8_t*)(a0);                                       // 0x00599388: lbu $v0, 0($a0)
    if (v0 != 0) goto label_0x59939c;                           // 0x0059938c: bnez $v0, 0x59939c
    /* nop */                                                   // 0x00599390: nop 
    goto label_0x5993a8;                                        // 0x00599394: b 0x5993a8
    v0 = -1;                                                    // 0x00599398: addiu $v0, $zero, -1
label_0x59939c:
    v1 = v0 + -1;                                               // 0x0059939c: addiu $v1, $v0, -1
    v0 = 0;                                                     // 0x005993a0: move $v0, $zero
    *(uint8_t*)(a0) = v1;                                       // 0x005993a4: sb $v1, 0($a0)
label_0x5993a8:
    return;                                                     // 0x005993a8: jr $ra
}