void func_006f07e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x006f07e0: move $a3, $zero
label_0x6f07e4:
    a2 = (int64_t)a3 << 0x30;                                   // 0x006f07e4: dsll32 $a2, $a3, 0x10
    v1 = a3 + 1;                                                // 0x006f07e8: addiu $v1, $a3, 1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006f07ec: dsra32 $a2, $a2, 0x10
    a3 = (int64_t)v1 << 0x30;                                   // 0x006f07f0: dsll32 $a3, $v1, 0x10
    a2 = a2 << 1;                                               // 0x006f07f4: sll $a2, $a2, 1
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006f07f8: dsra32 $a3, $a3, 0x10
    a2 = a0 + a2;                                               // 0x006f07fc: addu $a2, $a0, $a2
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x006f0800: slti $v1, $a3, 4
    if (v1 != 0) goto label_0x6f07e4;                           // 0x006f0804: bnez $v1, 0x6f07e4
    *(uint16_t*)((a2) + 0xc00) = 0;                             // 0x006f0808: sh $zero, 0xc00($a2)
    a3 = 0;                                                     // 0x006f080c: move $a3, $zero
label_0x6f0810:
    a2 = (int64_t)a3 << 0x30;                                   // 0x006f0810: dsll32 $a2, $a3, 0x10
    v1 = a3 + 1;                                                // 0x006f0814: addiu $v1, $a3, 1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006f0818: dsra32 $a2, $a2, 0x10
    a3 = (int64_t)v1 << 0x30;                                   // 0x006f081c: dsll32 $a3, $v1, 0x10
    a2 = a2 << 1;                                               // 0x006f0820: sll $a2, $a2, 1
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006f0824: dsra32 $a3, $a3, 0x10
    a2 = a0 + a2;                                               // 0x006f0828: addu $a2, $a0, $a2
    v1 = (a3 < 0xa) ? 1 : 0;                                    // 0x006f082c: slti $v1, $a3, 0xa
    if (v1 != 0) goto label_0x6f0810;                           // 0x006f0830: bnez $v1, 0x6f0810
    *(uint16_t*)((a2) + 0xc14) = 0;                             // 0x006f0834: sh $zero, 0xc14($a2)
    t1 = 0;                                                     // 0x006f0838: move $t1, $zero
label_0x6f083c:
    v1 = *(uint16_t*)(a1);                                      // 0x006f083c: lhu $v1, 0($a1)
    if (v1 == 0) goto label_0x6f087c;                           // 0x006f0840: beqz $v1, 0x6f087c
    a3 = v1 & 0xffff;                                           // 0x006f0844: andi $a3, $v1, 0xffff
    v1 = a3 & 0xe000;                                           // 0x006f0848: andi $v1, $a3, 0xe000
    t0 = a3 & 0x1ff0;                                           // 0x006f084c: andi $t0, $a3, 0x1ff0
    a2 = v1 & 0xffff;                                           // 0x006f0850: andi $a2, $v1, 0xffff
    v1 = a3 & 0xf;                                              // 0x006f0854: andi $v1, $a3, 0xf
    a2 = (unsigned)a2 >> 0xd;                                   // 0x006f0858: srl $a2, $a2, 0xd
    a3 = a2 & 0xffff;                                           // 0x006f085c: andi $a3, $a2, 0xffff
    v1 = v1 << 1;                                               // 0x006f0860: sll $v1, $v1, 1
    a2 = a3 << 2;                                               // 0x006f0864: sll $a2, $a3, 2
    a2 = a2 + a3;                                               // 0x006f0868: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x006f086c: sll $a2, $a2, 2
    a2 = a0 + a2;                                               // 0x006f0870: addu $a2, $a0, $a2
    v1 = a2 + v1;                                               // 0x006f0874: addu $v1, $a2, $v1
    *(uint16_t*)((v1) + 0xc00) = t0;                            // 0x006f0878: sh $t0, 0xc00($v1)
label_0x6f087c:
    v1 = t1 + 1;                                                // 0x006f087c: addiu $v1, $t1, 1
    t1 = (int64_t)v1 << 0x30;                                   // 0x006f0880: dsll32 $t1, $v1, 0x10
    t1 = (int64_t)t1 >> 0x30;                                   // 0x006f0884: dsra32 $t1, $t1, 0x10
    v1 = (t1 < 4) ? 1 : 0;                                      // 0x006f0888: slti $v1, $t1, 4
    if (v1 != 0) goto label_0x6f083c;                           // 0x006f088c: bnez $v1, 0x6f083c
    a1 = a1 + 2;                                                // 0x006f0890: addiu $a1, $a1, 2
    return;                                                     // 0x006f0894: jr $ra
}