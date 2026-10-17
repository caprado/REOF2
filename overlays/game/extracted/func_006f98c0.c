void func_006f98c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x103e);                            // 0x006f98c0: lbu $v1, 0x103e($a0)
    v0 = 0x48 << 16;                                            // 0x006f98c4: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006f98c8: addiu $v0, $v0, -0x42d0
    a2 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006f98cc: lhu $a2, 0x1e2($a0)
    a1 = v1 + -1;                                               // 0x006f98d0: addiu $a1, $v1, -1
    v1 = a1 << 4;                                               // 0x006f98d4: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006f98d8: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006f98dc: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006f98e0: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x1e2);                            // 0x006f98e4: lhu $v0, 0x1e2($v0)
    if (a2 == v0) goto label_0x6f9938;                          // 0x006f98e8: beq $a2, $v0, 0x6f9938
    v0 = 1;                                                     // 0x006f98ec: addiu $v0, $zero, 1
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f98f0: lw $v1, 0xbb8($a0)
    v0 = 0x800 << 16;                                           // 0x006f98f4: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f98f8: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f9930;                           // 0x006f98fc: bnez $v0, 0x6f9930
    /* nop */                                                   // 0x006f9900: nop 
    v0 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006f9904: lbu $v0, 0xfd3($a0)
    if (v0 == 0) goto label_0x6f9924;                           // 0x006f9908: beqz $v0, 0x6f9924
    /* nop */                                                   // 0x006f990c: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006f9910: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006f9914: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f9918: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f991c: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006f9920: sb $zero, 0xfd4($a0)
label_0x6f9924:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006f9924: sb $zero, 0xfd3($a0)
    v0 = 1;                                                     // 0x006f9928: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006f992c: sb $v0, 1($a0)
label_0x6f9930:
    *(uint8_t*)((a0) + 0x103e) = 0;                             // 0x006f9930: sb $zero, 0x103e($a0)
    v0 = 1;                                                     // 0x006f9934: addiu $v0, $zero, 1
label_0x6f9938:
    return;                                                     // 0x006f9938: jr $ra
}