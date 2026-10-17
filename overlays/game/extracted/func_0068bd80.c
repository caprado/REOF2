void func_0068bd80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x68bd94;                           // 0x0068bd80: beqz $a0, 0x68bd94
    a3 = 0;                                                     // 0x0068bd84: move $a3, $zero
    v0 = *(int8_t*)(a0);                                        // 0x0068bd88: lb $v0, 0($a0)
    if (v0 != 0) goto label_0x68bd9c;                           // 0x0068bd8c: bnez $v0, 0x68bd9c
    v0 = (int64_t)a1 << 0x38;                                   // 0x0068bd90: dsll32 $v0, $a1, 0x18
label_0x68bd94:
    goto label_0x68bde8;                                        // 0x0068bd94: b 0x68bde8
    v0 = 0;                                                     // 0x0068bd98: move $v0, $zero
label_0x68bd9c:
    a2 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0068bd9c: lw $a2, -0x6124($gp)
    a1 = *(uint8_t*)((a0) + 0x27);                              // 0x0068bda0: lbu $a1, 0x27($a0)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068bda4: dsra32 $v0, $v0, 0x18
    v1 = 1;                                                     // 0x0068bda8: addiu $v1, $zero, 1
    t0 = 0;                                                     // 0x0068bdac: move $t0, $zero
    v0 = v1 << v0;                                              // 0x0068bdb0: sllv $v0, $v1, $v0
    goto label_0x68bdd0;                                        // 0x0068bdb4: b 0x68bdd0
    a1 = a1 | v0;                                               // 0x0068bdb8: or $a1, $a1, $v0
label_0x68bdbc:
    v0 = a1 & v0;                                               // 0x0068bdbc: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x68bdcc;                           // 0x0068bdc0: beqz $v0, 0x68bdcc
    /* nop */                                                   // 0x0068bdc4: nop 
    a3 = a3 + 1;                                                // 0x0068bdc8: addiu $a3, $a3, 1
label_0x68bdcc:
    t0 = t0 + 1;                                                // 0x0068bdcc: addiu $t0, $t0, 1
label_0x68bdd0:
    v0 = (t0 < a2) ? 1 : 0;                                     // 0x0068bdd0: slt $v0, $t0, $a2
    if (v0 != 0) goto label_0x68bdbc;                           // 0x0068bdd4: bnez $v0, 0x68bdbc
    v0 = v1 << t0;                                              // 0x0068bdd8: sllv $v0, $v1, $t0
    v0 = *(int8_t*)((a0) + 0x26);                               // 0x0068bddc: lb $v0, 0x26($a0)
    v0 = (v0 < a3) ? 1 : 0;                                     // 0x0068bde0: slt $v0, $v0, $a3
    v0 = v0 ^ 1;                                                // 0x0068bde4: xori $v0, $v0, 1
label_0x68bde8:
    return;                                                     // 0x0068bde8: jr $ra
}