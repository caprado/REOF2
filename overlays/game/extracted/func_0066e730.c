/** @category game/state @status complete @author caprado */
void func_0066e730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(uint8_t*)(a0);                                       // 0x0066e730: lbu $a0, 0($a0)
    v0 = 0x49 << 16;                                            // 0x0066e734: lui $v0, 0x49
    v0 = 0x004900f0;  // v0 + 0xf0                              // 0x0066e738: addiu $v0, $v0, 0xf0
    v1 = a0 << 1;                                               // 0x0066e73c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0066e740: addu $v1, $v1, $a0
    v1 = v0 + v1;                                               // 0x0066e744: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x0066e748: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x66e760;                           // 0x0066e74c: beqz $v0, 0x66e760
    v0 = 0;                                                     // 0x0066e750: move $v0, $zero
    v0 = 0xff;                                                  // 0x0066e754: addiu $v0, $zero, 0xff
    *(uint8_t*)(v1) = v0;                                       // 0x0066e758: sb $v0, 0($v1)
    v0 = 0;                                                     // 0x0066e75c: move $v0, $zero
label_0x66e760:
    return;                                                     // 0x0066e760: jr $ra
}