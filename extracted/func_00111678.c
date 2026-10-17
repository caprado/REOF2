/** @category: core/init @status: complete @author: caprado */
void func_00111678() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int64_t*)(a0);                                       // 0x00111678: ld $v0, 0($a0)
    a2 = a1;                                                    // 0x0011167c: move $a2, $a1
    a1 = -1;                                                    // 0x00111680: addiu $a1, $zero, -1
    a1 = (unsigned)a1 >> 0xc;  // 64-bit                        // 0x00111684: dsrl $a1, $a1, 0xc
    v1 = (uint64_t)v0 >> 0x34;                                  // 0x00111688: dsrl32 $v1, $v0, 0x14
    a0 = (uint64_t)v0 >> 0x3f;                                  // 0x0011168c: dsrl32 $a0, $v0, 0x1f
    a3 = v1 & 0x7ff;                                            // 0x00111690: andi $a3, $v1, 0x7ff
    v1 = v0 & a1;                                               // 0x00111694: and $v1, $v0, $a1
    if (a3 != 0) goto label_0x1116b0;                           // 0x00111698: bnez $a3, 0x1116b0
    *(uint32_t*)((a2) + 4) = a0;                                // 0x0011169c: sw $a0, 4($a2)
    v0 = 2;                                                     // 0x001116a0: addiu $v0, $zero, 2
    return;                                                     // 0x001116a4: jr $ra
    *(uint32_t*)(a2) = v0;                                      // 0x001116a8: sw $v0, 0($a2)
    /* nop */                                                   // 0x001116ac: nop 
label_0x1116b0:
    v0 = 0x7ff;                                                 // 0x001116b0: addiu $v0, $zero, 0x7ff
    if (a3 != v0) { v1 = v1 << 8;  // 64-bit goto label_0x111710; }  // 0x001116b4: bnel $a3, $v0, 0x111710
    /* (delay slot executed only when the branch above is taken) */  // 0x001116b8: dsll $v1, $v1, 8
    v0 = 0x3ff;                                                 // 0x001116bc: addiu $v0, $zero, 0x3ff
    if (v1 != 0) goto label_0x1116e0;                           // 0x001116c0: bnez $v1, 0x1116e0
    *(uint32_t*)((a2) + 8) = v0;                                // 0x001116c4: sw $v0, 8($a2)
    v1 = 4;                                                     // 0x001116c8: addiu $v1, $zero, 4
    v0 = 0 | 0x8000;                                            // 0x001116cc: ori $v0, $zero, 0x8000
    v0 = (int64_t)v0 << 0x2d;                                   // 0x001116d0: dsll32 $v0, $v0, 0xd
    *(uint64_t*)((a2) + 0x10) = v0;                             // 0x001116d4: sd $v0, 0x10($a2)
    return;                                                     // 0x001116d8: jr $ra
    *(uint32_t*)(a2) = v1;                                      // 0x001116dc: sw $v1, 0($a2)
label_0x1116e0:
    v0 = 0 | 0x8000;                                            // 0x001116e0: ori $v0, $zero, 0x8000
    v0 = (int64_t)v0 << 0x24;                                   // 0x001116e4: dsll32 $v0, $v0, 4
    v0 = v1 & v0;                                               // 0x001116e8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x111700;                           // 0x001116ec: beqz $v0, 0x111700
    v0 = 1;                                                     // 0x001116f0: addiu $v0, $zero, 1
    goto label_0x111704;                                        // 0x001116f4: b 0x111704
    *(uint32_t*)(a2) = v0;                                      // 0x001116f8: sw $v0, 0($a2)
    /* nop */                                                   // 0x001116fc: nop 
label_0x111700:
    *(uint32_t*)(a2) = 0;                                       // 0x00111700: sw $zero, 0($a2)
label_0x111704:
    return;                                                     // 0x00111704: jr $ra
    *(uint64_t*)((a2) + 0x10) = v1;                             // 0x00111708: sd $v1, 0x10($a2)
    /* nop */                                                   // 0x0011170c: nop 
label_0x111710:
    v0 = 0 | 0x8000;                                            // 0x00111710: ori $v0, $zero, 0x8000
    v0 = (int64_t)v0 << 0x2d;                                   // 0x00111714: dsll32 $v0, $v0, 0xd
    v1 = v1 | v0;                                               // 0x00111718: or $v1, $v1, $v0
    v0 = 3;                                                     // 0x0011171c: addiu $v0, $zero, 3
    a0 = a3 + -0x3ff;                                           // 0x00111720: addiu $a0, $a3, -0x3ff
    *(uint64_t*)((a2) + 0x10) = v1;                             // 0x00111724: sd $v1, 0x10($a2)
    *(uint32_t*)((a2) + 8) = a0;                                // 0x00111728: sw $a0, 8($a2)
    return;                                                     // 0x0011172c: jr $ra
    *(uint32_t*)(a2) = v0;                                      // 0x00111730: sw $v0, 0($a2)
}