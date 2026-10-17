void func_0066f4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint16_t*)(a0);                                      // 0x0066f4f0: lhu $a3, 0($a0)
    t1 = 0;                                                     // 0x0066f4f4: move $t1, $zero
    a0 = 0x49 << 16;                                            // 0x0066f4f8: lui $a0, 0x49
    v1 = 0 | 0xffff;                                            // 0x0066f4fc: ori $v1, $zero, 0xffff
    a0 = 0x0048f070;  // a0 + -0xf90                            // 0x0066f500: addiu $a0, $a0, -0xf90
    v0 = t1 << 4;                                               // 0x0066f504: sll $v0, $t1, 4
label_0x66f508:
    t0 = 0;                                                     // 0x0066f508: move $t0, $zero
    a2 = a0 + v0;                                               // 0x0066f50c: addu $a2, $a0, $v0
    v0 = t0 << 2;                                               // 0x0066f510: sll $v0, $t0, 2
label_0x66f514:
    a1 = a2 + v0;                                               // 0x0066f514: addu $a1, $a2, $v0
    v0 = *(uint16_t*)(a1);                                      // 0x0066f518: lhu $v0, 0($a1)
    if (a3 != v0) goto label_0x66f52c;                          // 0x0066f51c: bne $a3, $v0, 0x66f52c
    /* nop */                                                   // 0x0066f520: nop 
    *(uint16_t*)(a1) = v1;                                      // 0x0066f524: sh $v1, 0($a1)
    *(uint16_t*)((a1) + 2) = v1;                                // 0x0066f528: sh $v1, 2($a1)
label_0x66f52c:
    t0 = t0 + 1;                                                // 0x0066f52c: addiu $t0, $t0, 1
    v0 = (t0 < 4) ? 1 : 0;                                      // 0x0066f530: slti $v0, $t0, 4
    if (v0 != 0) goto label_0x66f514;                           // 0x0066f534: bnez $v0, 0x66f514
    v0 = t0 << 2;                                               // 0x0066f538: sll $v0, $t0, 2
    t1 = t1 + 1;                                                // 0x0066f53c: addiu $t1, $t1, 1
    v0 = (t1 < 0x80) ? 1 : 0;                                   // 0x0066f540: slti $v0, $t1, 0x80
    if (v0 != 0) goto label_0x66f508;                           // 0x0066f544: bnez $v0, 0x66f508
    v0 = t1 << 4;                                               // 0x0066f548: sll $v0, $t1, 4
    return;                                                     // 0x0066f54c: jr $ra
    v0 = 0;                                                     // 0x0066f550: move $v0, $zero
}