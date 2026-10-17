void func_005e3fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005e3fc0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005e3fc4: sd $ra, 0($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005e3fc8: mtc1 $zero, $f13
    a2 = *(int16_t*)((a0) + 0x520);                             // 0x005e3fcc: lh $a2, 0x520($a0)
    if (a2 == a1) goto label_0x5e4044;                          // 0x005e3fd0: beq $a2, $a1, 0x5e4044
    v0 = 0x3f80 << 16;                                          // 0x005e3fd4: lui $v0, 0x3f80
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005e3fd8: lbu $v1, 8($a0)
    v0 = 1;                                                     // 0x005e3fdc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5e4014;                          // 0x005e3fe0: bne $v1, $v0, 0x5e4014
    v0 = 2;                                                     // 0x005e3fe4: addiu $v0, $zero, 2
    v0 = 7;                                                     // 0x005e3fe8: addiu $v0, $zero, 7
    if (a2 == v0) goto label_0x5e402c;                          // 0x005e3fec: beq $a2, $v0, 0x5e402c
    v0 = 0xc;                                                   // 0x005e3ff0: addiu $v0, $zero, 0xc
    if (a2 == v0) goto label_0x5e402c;                          // 0x005e3ff4: beq $a2, $v0, 0x5e402c
    /* nop */                                                   // 0x005e3ff8: nop 
    v0 = 0xf;                                                   // 0x005e3ffc: addiu $v0, $zero, 0xf
    if (a2 == v0) goto label_0x5e402c;                          // 0x005e4000: beq $a2, $v0, 0x5e402c
    v0 = 0x4120 << 16;                                          // 0x005e4004: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005e4008: mtc1 $v0, $f13
    goto label_0x5e4030;                                        // 0x005e400c: b 0x5e4030
    a1 = (int64_t)a1 << 0x30;                                   // 0x005e4010: dsll32 $a1, $a1, 0x10
label_0x5e4014:
    if (v1 != v0) goto label_0x5e402c;                          // 0x005e4014: bne $v1, $v0, 0x5e402c
    /* nop */                                                   // 0x005e4018: nop 
    v0 = 8;                                                     // 0x005e401c: addiu $v0, $zero, 8
    if (a2 != v0) goto label_0x5e402c;                          // 0x005e4020: bne $a2, $v0, 0x5e402c
    v0 = 0x4120 << 16;                                          // 0x005e4024: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005e4028: mtc1 $v0, $f13
label_0x5e402c:
    a1 = (int64_t)a1 << 0x30;                                   // 0x005e402c: dsll32 $a1, $a1, 0x10
label_0x5e4030:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005e4030: mtc1 $zero, $f12
    func_0057cc60();  // 57cc60                                 // 0x005e4034: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e4038: dsra32 $a1, $a1, 0x10
    goto label_0x5e4054;                                        // 0x005e403c: b 0x5e4054
    ra = *(int64_t*)(sp);                                       // 0x005e4040: ld $ra, 0($sp)
label_0x5e4044:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e4044: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e4048: jal 0x55eb00
    /* nop */                                                   // 0x005e404c: nop 
    ra = *(int64_t*)(sp);                                       // 0x005e4050: ld $ra, 0($sp)
label_0x5e4054:
    return;                                                     // 0x005e4054: jr $ra
    sp = sp + 0x10;                                             // 0x005e4058: addiu $sp, $sp, 0x10
}