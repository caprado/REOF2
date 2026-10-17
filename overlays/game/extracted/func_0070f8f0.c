void func_0070f8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x0070f8f0: lh $v1, 0x520($a0)
    if (v1 == 0) goto label_0x70f904;                           // 0x0070f8f4: beqz $v1, 0x70f904
    v0 = 1;                                                     // 0x0070f8f8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x70f9a0;                          // 0x0070f8fc: bne $v1, $v0, 0x70f9a0
    /* nop */                                                   // 0x0070f900: nop 
label_0x70f904:
    v0 = *(int32_t*)((a0) + 0xd38);                             // 0x0070f904: lw $v0, 0xd38($a0)
    if (v0 != 0) goto label_0x70f920;                           // 0x0070f908: bnez $v0, 0x70f920
    a2 = 0;                                                     // 0x0070f90c: move $a2, $zero
    v0 = a2 + 1;                                                // 0x0070f910: addiu $v0, $a2, 1
    a2 = (int64_t)v0 << 0x38;                                   // 0x0070f914: dsll32 $a2, $v0, 0x18
    goto label_0x70f944;                                        // 0x0070f918: b 0x70f944
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0070f91c: dsra32 $a2, $a2, 0x18
label_0x70f920:
    a1 = *(int16_t*)((v0) + 0x520);                             // 0x0070f920: lh $a1, 0x520($v0)
    v1 = 1;                                                     // 0x0070f924: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x70f944;                          // 0x0070f928: beq $a1, $v1, 0x70f944
    /* nop */                                                   // 0x0070f92c: nop 
    v0 = 2;                                                     // 0x0070f930: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x70f944;                          // 0x0070f934: beq $a1, $v0, 0x70f944
    /* nop */                                                   // 0x0070f938: nop 
    a2 = (int64_t)v1 << 0x38;                                   // 0x0070f93c: dsll32 $a2, $v1, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0070f940: dsra32 $a2, $a2, 0x18
label_0x70f944:
    v0 = *(int32_t*)((a0) + 0xd3c);                             // 0x0070f944: lw $v0, 0xd3c($a0)
    if (v0 != 0) goto label_0x70f960;                           // 0x0070f948: bnez $v0, 0x70f960
    /* nop */                                                   // 0x0070f94c: nop 
    v0 = a2 + 1;                                                // 0x0070f950: addiu $v0, $a2, 1
    a2 = (int64_t)v0 << 0x38;                                   // 0x0070f954: dsll32 $a2, $v0, 0x18
    goto label_0x70f984;                                        // 0x0070f958: b 0x70f984
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0070f95c: dsra32 $a2, $a2, 0x18
label_0x70f960:
    v1 = *(int16_t*)((v0) + 0x520);                             // 0x0070f960: lh $v1, 0x520($v0)
    v0 = 1;                                                     // 0x0070f964: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x70f984;                          // 0x0070f968: beq $v1, $v0, 0x70f984
    /* nop */                                                   // 0x0070f96c: nop 
    v0 = 2;                                                     // 0x0070f970: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x70f984;                          // 0x0070f974: beq $v1, $v0, 0x70f984
    v0 = a2 + 1;                                                // 0x0070f978: addiu $v0, $a2, 1
    a2 = (int64_t)v0 << 0x38;                                   // 0x0070f97c: dsll32 $a2, $v0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0070f980: dsra32 $a2, $a2, 0x18
label_0x70f984:
    v1 = (int64_t)a2 << 0x38;                                   // 0x0070f984: dsll32 $v1, $a2, 0x18
    v0 = 2;                                                     // 0x0070f988: addiu $v0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070f98c: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x70f9a4;                          // 0x0070f990: bne $v1, $v0, 0x70f9a4
    v0 = 0;                                                     // 0x0070f994: move $v0, $zero
    goto label_0x70f9a4;                                        // 0x0070f998: b 0x70f9a4
    v0 = 1;                                                     // 0x0070f99c: addiu $v0, $zero, 1
label_0x70f9a0:
    v0 = 0;                                                     // 0x0070f9a0: move $v0, $zero
label_0x70f9a4:
    return;                                                     // 0x0070f9a4: jr $ra
}