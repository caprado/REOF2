void func_006db6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006db6f0: addiu $sp, $sp, -0x20
    v0 = 0x75 << 16;                                            // 0x006db6f4: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006db6f8: sd $ra, 0x10($sp)
    v0 = 0x0074dab0;  // v0 + -0x2550                           // 0x006db6fc: addiu $v0, $v0, -0x2550
    *(vec128_t*)(sp) = s0;                                      // 0x006db700: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006db704: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006db708: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006db70c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006db710: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006db714: jalr $v0
    s0 = a0;                                                    // 0x006db718: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xd6e);                             // 0x006db71c: lh $v1, 0xd6e($s0)
    if (v1 == 0) goto label_0x6db750;                           // 0x006db720: beqz $v1, 0x6db750
    /* nop */                                                   // 0x006db724: nop 
    v1 = v1 + -1;                                               // 0x006db728: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xd6e) = v1;                            // 0x006db72c: sh $v1, 0xd6e($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006db730: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006db734: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x6db74c;                           // 0x006db738: blez $v1, 0x6db74c
    /* nop */                                                   // 0x006db73c: nop 
    v1 = 0xff;                                                  // 0x006db740: addiu $v1, $zero, 0xff
    goto label_0x6db750;                                        // 0x006db744: b 0x6db750
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006db748: sb $v1, 0x32($s0)
label_0x6db74c:
    *(uint16_t*)((s0) + 0xd6e) = 0;                             // 0x006db74c: sh $zero, 0xd6e($s0)
label_0x6db750:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db750: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006db754: lq $s0, 0($sp)
    return;                                                     // 0x006db758: jr $ra
    sp = sp + 0x20;                                             // 0x006db75c: addiu $sp, $sp, 0x20
}