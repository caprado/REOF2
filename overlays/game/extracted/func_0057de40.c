void func_0057de40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x57de54;                           // 0x0057de40: bnez $a0, 0x57de54
    /* nop */                                                   // 0x0057de44: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057de48: mtc1 $zero, $f0
    goto label_0x57de90;                                        // 0x0057de4c: b 0x57de90
    /* nop */                                                   // 0x0057de50: nop 
label_0x57de54:
    v0 = *(uint8_t*)((a0) + 6);                                 // 0x0057de54: lbu $v0, 6($a0)
    v1 = (int64_t)a1 << 0x38;                                   // 0x0057de58: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057de5c: dsra32 $v1, $v1, 0x18
    a1 = v1 & 3;                                                // 0x0057de60: andi $a1, $v1, 3
    v1 = 0x38 << 16;                                            // 0x0057de64: lui $v1, 0x38
    v1 = 0x00386c10;  // v1 + 0x6c10                            // 0x0057de68: addiu $v1, $v1, 0x6c10
    a0 = a1 << 2;                                               // 0x0057de6c: sll $a0, $a1, 2
    v0 = v0 << 3;                                               // 0x0057de70: sll $v0, $v0, 3
    a1 = a0 + a1;                                               // 0x0057de74: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0057de78: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0057de7c: addu $a0, $a1, $a0
    a0 = a0 << 4;                                               // 0x0057de80: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x0057de84: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0057de88: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0057de8c: lwc1 $f0, 0($v0)
label_0x57de90:
    return;                                                     // 0x0057de90: jr $ra
}