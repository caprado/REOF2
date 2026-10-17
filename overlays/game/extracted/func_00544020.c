void func_00544020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xff;                                             // 0x00544020: andi $a1, $a1, 0xff
    sp = sp + -0x20;                                            // 0x00544024: addiu $sp, $sp, -0x20
    v1 = a1 << 4;                                               // 0x00544028: sll $v1, $a1, 4
    v0 = 0x39 << 16;                                            // 0x0054402c: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x00544030: subu $v1, $v1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00544034: sd $ra, 0x10($sp)
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x00544038: addiu $v0, $v0, 0x7b46
    v1 = v1 << 2;                                               // 0x0054403c: sll $v1, $v1, 2
    *(vec128_t*)(sp) = s0;                                      // 0x00544040: sq $s0, 0($sp)
    v0 = v0 + v1;                                               // 0x00544044: addu $v0, $v0, $v1
    v1 = *(uint16_t*)(v0);                                      // 0x00544048: lhu $v1, 0($v0)
    v0 = (v1 < 0x19e) ? 1 : 0;                                  // 0x0054404c: slti $v0, $v1, 0x19e
    if (v0 != 0) goto label_0x544064;                           // 0x00544050: bnez $v0, 0x544064
    v0 = 0;                                                     // 0x00544054: move $v0, $zero
    at = (v1 < 0x1a2) ? 1 : 0;                                  // 0x00544058: slti $at, $v1, 0x1a2
    if (at != 0) goto label_0x54406c;                           // 0x0054405c: bnez $at, 0x54406c
    at = 0x49 << 16;                                            // 0x00544060: lui $at, 0x49
label_0x544064:
    goto label_0x5440dc;                                        // 0x00544064: b 0x5440dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00544068: ld $ra, 0x10($sp)
label_0x54406c:
    a2 = v1 + -0x19e;                                           // 0x0054406c: addiu $a2, $v1, -0x19e
    a1 = g_0049135a;  // Global at 0x0049135a                   // 0x00544070: lbu $a1, 0x135a($at)
    v1 = 0x72 << 16;                                            // 0x00544074: lui $v1, 0x72
    v1 = 0x00725530;  // v1 + 0x5530                            // 0x00544078: addiu $v1, $v1, 0x5530
    v0 = ((unsigned)a2 < (unsigned)4) ? 1 : 0;                  // 0x0054407c: sltiu $v0, $a2, 4
    a1 = a1 & 3;                                                // 0x00544080: andi $a1, $a1, 3
    a1 = a1 << 2;                                               // 0x00544084: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00544088: addu $v1, $v1, $a1
    if (v0 != 0) goto label_0x54409c;                           // 0x0054408c: bnez $v0, 0x54409c
    a1 = *(int32_t*)(v1);                                       // 0x00544090: lw $a1, 0($v1)
    goto label_0x5440d8;                                        // 0x00544094: b 0x5440d8
    v0 = 0;                                                     // 0x00544098: move $v0, $zero
label_0x54409c:
    v1 = (int64_t)a0 << 0x30;                                   // 0x0054409c: dsll32 $v1, $a0, 0x10
    v0 = a2 << 3;                                               // 0x005440a0: sll $v0, $a2, 3
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005440a4: dsra32 $v1, $v1, 0x10
    a0 = 1;                                                     // 0x005440a8: addiu $a0, $zero, 1
    v0 = v1 + v0;                                               // 0x005440ac: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x005440b0: sll $v0, $v0, 1
    v0 = a1 + v0;                                               // 0x005440b4: addu $v0, $a1, $v0
    v0 = *(int16_t*)(v0);                                       // 0x005440b8: lh $v0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005440bc: jal 0x1ae5c0
    s0 = v0 + 1;                                                // 0x005440c0: addiu $s0, $v0, 1
    v0 = v0 & 0xffff;                                           // 0x005440c4: andi $v0, $v0, 0xffff
    lo = v0 / s0; hi = v0 % s0;                                 // 0x005440c8: div $zero, $v0, $s0
    /* nop */                                                   // 0x005440cc: nop 
    /* nop */                                                   // 0x005440d0: nop 
    v0 = hi;                                                    // 0x005440d4: mfhi $v0
label_0x5440d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005440d8: ld $ra, 0x10($sp)
label_0x5440dc:
    s0 = *(vec128_t*)(sp);                                      // 0x005440dc: lq $s0, 0($sp)
    return;                                                     // 0x005440e0: jr $ra
    sp = sp + 0x20;                                             // 0x005440e4: addiu $sp, $sp, 0x20
}