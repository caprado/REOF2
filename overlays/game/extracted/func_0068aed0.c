void func_0068aed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xcc0);                             // 0x0068aed0: lbu $v0, 0xcc0($a0)
    if (v0 >= 0) goto label_0x68aee4;                           // 0x0068aed4: bgez $v0, 0x68aee4
    v1 = v0 & 0x1f;                                             // 0x0068aed8: andi $v1, $v0, 0x1f
    goto label_0x68af34;                                        // 0x0068aedc: b 0x68af34
    v0 = 0;                                                     // 0x0068aee0: move $v0, $zero
label_0x68aee4:
    v0 = 0x39 << 16;                                            // 0x0068aee4: lui $v0, 0x39
    v1 = v1 << 6;                                               // 0x0068aee8: sll $v1, $v1, 6
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068aeec: addiu $v0, $v0, 0x6e10
    v1 = v0 + v1;                                               // 0x0068aef0: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x0068aef4: lb $v0, 0($v1)
    if (v0 == 0) goto label_0x68af10;                           // 0x0068aef8: beqz $v0, 0x68af10
    v0 = 0;                                                     // 0x0068aefc: move $v0, $zero
    v0 = *(uint8_t*)((v1) + 0x19);                              // 0x0068af00: lbu $v0, 0x19($v1)
    if (v0 != 0) goto label_0x68af18;                           // 0x0068af04: bnez $v0, 0x68af18
    /* nop */                                                   // 0x0068af08: nop 
    v0 = 0;                                                     // 0x0068af0c: move $v0, $zero
label_0x68af10:
    goto label_0x68af34;                                        // 0x0068af10: b 0x68af34
    /* nop */                                                   // 0x0068af14: nop 
label_0x68af18:
    v1 = *(int8_t*)((v1) + 0x1e);                               // 0x0068af18: lb $v1, 0x1e($v1)
    if (v1 >= 0) goto label_0x68af2c;                           // 0x0068af1c: bgez $v1, 0x68af2c
    v0 = v1 >> 1;                                               // 0x0068af20: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0068af24: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0068af28: sra $v0, $v0, 1
label_0x68af2c:
    v0 = (int64_t)v0 << 0x38;                                   // 0x0068af2c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068af30: dsra32 $v0, $v0, 0x18
label_0x68af34:
    return;                                                     // 0x0068af34: jr $ra
}