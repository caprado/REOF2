void func_005fffe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)(a1);                                        // 0x005fffe0: lb $v0, 0($a1)
    if (v0 == 0) goto label_0x60002c;                           // 0x005fffe4: beqz $v0, 0x60002c
    v0 = 2;                                                     // 0x005fffe8: addiu $v0, $zero, 2
    v0 = *(int8_t*)((a1) + 1);                                  // 0x005fffec: lb $v0, 1($a1)
    if (v0 == 0) goto label_0x600028;                           // 0x005ffff0: beqz $v0, 0x600028
    /* nop */                                                   // 0x005ffff4: nop 
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x005ffff8: lw $v1, 0xbb8($a0)
    v0 = 0x800 << 16;                                           // 0x005ffffc: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x00600000: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x600014;                           // 0x00600004: beqz $v0, 0x600014
    v0 = 1;                                                     // 0x00600008: addiu $v0, $zero, 1
    goto label_0x60002c;                                        // 0x0060000c: b 0x60002c
    /* nop */                                                   // 0x00600010: nop 
label_0x600014:
    v1 = *(int32_t*)((a1) + 0xbb8);                             // 0x00600014: lw $v1, 0xbb8($a1)
    v0 = 2;                                                     // 0x00600018: addiu $v0, $zero, 2
    v1 = v1 & 0x1e0;                                            // 0x0060001c: andi $v1, $v1, 0x1e0
    goto label_0x60002c;                                        // 0x00600020: b 0x60002c
    if (v1 == 0) v0 = 0;                                        // 0x00600024: movz $v0, $zero, $v1
label_0x600028:
    v0 = 2;                                                     // 0x00600028: addiu $v0, $zero, 2
label_0x60002c:
    return;                                                     // 0x0060002c: jr $ra
}