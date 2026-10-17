void func_00139340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x20 << 16;                                            // 0x00139340: lui $v0, 0x20
    a1 = 0;                                                     // 0x00139344: move $a1, $zero
    a0 = 0x00203260;  // v0 + 0x3260                            // 0x00139348: addiu $a0, $v0, 0x3260
    a3 = 1;                                                     // 0x0013934c: addiu $a3, $zero, 1
    a2 = 2;                                                     // 0x00139350: addiu $a2, $zero, 2
    /* nop */                                                   // 0x00139354: nop 
label_0x139358:
    v0 = *(int8_t*)(a0);                                        // 0x00139358: lb $v0, 0($a0)
    if (v0 != a3) { a1 = a1 + 1; goto label_0x139374; }         // 0x0013935c: bnel $v0, $a3, 0x139374
    /* (delay slot executed only when the branch above is taken) */  // 0x00139360: addiu $a1, $a1, 1
    v1 = *(int8_t*)((a0) + 2);                                  // 0x00139364: lb $v1, 2($a0)
    if (v1 == a2) goto label_0x139388;                          // 0x00139368: beq $v1, $a2, 0x139388
    v0 = 1;                                                     // 0x0013936c: addiu $v0, $zero, 1
    a1 = a1 + 1;                                                // 0x00139370: addiu $a1, $a1, 1
label_0x139374:
    v0 = (a1 < 0x28) ? 1 : 0;                                   // 0x00139374: slti $v0, $a1, 0x28
    /* nop */                                                   // 0x00139378: nop 
    if (v0 != 0) goto label_0x139358;                           // 0x0013937c: bnez $v0, 0x139358
    a0 = a0 + 0x48;                                             // 0x00139380: addiu $a0, $a0, 0x48
    v0 = 0;                                                     // 0x00139384: move $v0, $zero
label_0x139388:
    return;                                                     // 0x00139388: jr $ra
}