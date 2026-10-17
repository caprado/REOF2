void func_007107f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 4);                                 // 0x007107f0: lw $v1, 4($a0)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x007107f4: lw $v0, 8($a0)
    v1 = v1 << 3;                                               // 0x007107f8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x007107fc: addu $v0, $v0, $v1
    v1 = *(int64_t*)((v0) + -8);                                // 0x00710800: ld $v1, -8($v0)
    if (v1 == 0) goto label_0x710848;                           // 0x00710804: beqz $v1, 0x710848
    a2 = 0;                                                     // 0x00710808: move $a2, $zero
    if (v1 < 0) { *(uint32_t*)(a1) = a2; goto label_0x710840; } // 0x0071080c: bltzl $v1, 0x710840
    /* (delay slot executed only when the branch above is taken) */  // 0x00710810: sw $a2, 0($a1)
    a0 = 0 | 0x8000;                                            // 0x00710814: ori $a0, $zero, 0x8000
    a0 = (int64_t)a0 << 0x30;                                   // 0x00710818: dsll32 $a0, $a0, 0x10
    /* nop */                                                   // 0x0071081c: nop 
label_0x710820:
    v1 = v1 << 1;  // 64-bit                                    // 0x00710820: dsll $v1, $v1, 1
    v0 = v1 & a0;                                               // 0x00710824: and $v0, $v1, $a0
    /* nop */                                                   // 0x00710828: nop 
    /* nop */                                                   // 0x0071082c: nop 
    /* nop */                                                   // 0x00710830: nop 
    if (v0 == 0) goto label_0x710820;                           // 0x00710834: beqz $v0, 0x710820
    a2 = a2 + 1;                                                // 0x00710838: addiu $a2, $a2, 1
    *(uint32_t*)(a1) = a2;                                      // 0x0071083c: sw $a2, 0($a1)
label_0x710840:
    return;                                                     // 0x00710840: jr $ra
    v0 = 0;                                                     // 0x00710844: move $v0, $zero
label_0x710848:
    v1 = 0x40;                                                  // 0x00710848: addiu $v1, $zero, 0x40
    v0 = 0;                                                     // 0x0071084c: move $v0, $zero
    return;                                                     // 0x00710850: jr $ra
    *(uint32_t*)(a1) = v1;                                      // 0x00710854: sw $v1, 0($a1)
}