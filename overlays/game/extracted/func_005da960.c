void func_005da960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x75 << 16;                                            // 0x005da960: lui $v1, 0x75
    a2 = a0 & 0xff;                                             // 0x005da964: andi $a2, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x005da968: andi $a1, $a1, 0xff
    a3 = 0;                                                     // 0x005da96c: move $a3, $zero
    goto label_0x5da9a0;                                        // 0x005da970: b 0x5da9a0
    v1 = 0x007530b0;  // v1 + 0x30b0                            // 0x005da974: addiu $v1, $v1, 0x30b0
label_0x5da978:
    a0 = v1 + v0;                                               // 0x005da978: addu $a0, $v1, $v0
    v0 = *(int8_t*)(a0);                                        // 0x005da97c: lb $v0, 0($a0)
    if (a2 != v0) goto label_0x5da99c;                          // 0x005da980: bne $a2, $v0, 0x5da99c
    /* nop */                                                   // 0x005da984: nop 
    v0 = *(int8_t*)((a0) + 1);                                  // 0x005da988: lb $v0, 1($a0)
    if (a1 != v0) goto label_0x5da99c;                          // 0x005da98c: bne $a1, $v0, 0x5da99c
    v0 = (int64_t)a3 << 0x38;                                   // 0x005da990: dsll32 $v0, $a3, 0x18
    goto label_0x5da9b0;                                        // 0x005da994: b 0x5da9b0
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005da998: dsra32 $v0, $v0, 0x18
label_0x5da99c:
    a3 = a3 + 1;                                                // 0x005da99c: addiu $a3, $a3, 1
label_0x5da9a0:
    v0 = (a3 < 6) ? 1 : 0;                                      // 0x005da9a0: slti $v0, $a3, 6
    if (v0 != 0) goto label_0x5da978;                           // 0x005da9a4: bnez $v0, 0x5da978
    v0 = a3 << 4;                                               // 0x005da9a8: sll $v0, $a3, 4
    v0 = -1;                                                    // 0x005da9ac: addiu $v0, $zero, -1
label_0x5da9b0:
    return;                                                     // 0x005da9b0: jr $ra
}