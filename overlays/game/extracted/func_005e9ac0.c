void func_005e9ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x005e9ac0: lh $v0, 0x540($a0)
    if (v0 <= 0) goto label_0x5e9ad4;                           // 0x005e9ac4: blez $v0, 0x5e9ad4
    v0 = 0;                                                     // 0x005e9ac8: move $v0, $zero
    goto label_0x5e9afc;                                        // 0x005e9acc: b 0x5e9afc
    /* nop */                                                   // 0x005e9ad0: nop 
label_0x5e9ad4:
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005e9ad4: lbu $a0, 0xbb0($a0)
    v0 = 0x76 << 16;                                            // 0x005e9ad8: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x005e9adc: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x005e9ae0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005e9ae4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005e9ae8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e9aec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005e9af0: lbu $v0, 0($v0)
    v0 = v0 ^ 1;                                                // 0x005e9af4: xori $v0, $v0, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005e9af8: sltiu $v0, $v0, 1
label_0x5e9afc:
    return;                                                     // 0x005e9afc: jr $ra
}