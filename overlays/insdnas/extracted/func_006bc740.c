void func_006bc740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x006bc740: lw $v1, 0x28($a0)
    if (v1 == 0) goto label_0x6bc75c;                           // 0x006bc744: beqz $v1, 0x6bc75c
    v0 = 0x203;                                                 // 0x006bc748: addiu $v0, $zero, 0x203
    v1 = *(int32_t*)(v1);                                       // 0x006bc74c: lw $v1, 0($v1)
    v0 = 0x205;                                                 // 0x006bc750: addiu $v0, $zero, 0x205
    v1 = v1 ^ a1;                                               // 0x006bc754: xor $v1, $v1, $a1
    if (v1 == 0) v0 = 0;                                        // 0x006bc758: movz $v0, $zero, $v1
label_0x6bc75c:
    return;                                                     // 0x006bc75c: jr $ra
}