void func_005d0fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005d0fc0: lb $v1, 4($a0)
    if (v1 != 0) goto label_0x5d1000;                           // 0x005d0fc4: bnez $v1, 0x5d1000
    a3 = *(int32_t*)((a0) + 0x10);                              // 0x005d0fc8: lw $a3, 0x10($a0)
    v1 = v1 + 1;                                                // 0x005d0fcc: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005d0fd0: sb $v1, 4($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005d0fd4: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x5d1004;                           // 0x005d0fd8: beqz $v1, 0x5d1004
    a2 = 1;                                                     // 0x005d0fdc: addiu $a2, $zero, 1
    a2 = *(uint16_t*)((a0) + 0x24);                             // 0x005d0fe0: lhu $a2, 0x24($a0)
    v1 = 0xff80 << 16;                                          // 0x005d0fe4: lui $v1, 0xff80
    a1 = 0xff804000;  // v1 | 0x4000                            // 0x005d0fe8: ori $a1, $v1, 0x4000
    v1 = 1;                                                     // 0x005d0fec: addiu $v1, $zero, 1
    a2 = a2 | 0x400;                                            // 0x005d0ff0: ori $a2, $a2, 0x400
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x005d0ff4: sh $a2, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x005d0ff8: sw $a1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x005d0ffc: sh $v1, 0x3a($a0)
label_0x5d1000:
    a2 = 1;                                                     // 0x005d1000: addiu $a2, $zero, 1
label_0x5d1004:
    a1 = 0x28;                                                  // 0x005d1004: addiu $a1, $zero, 0x28
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x005d1008: sb $a2, 1($a0)
    v1 = 3;                                                     // 0x005d100c: addiu $v1, $zero, 3
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005d1010: sh $a1, 0x26($a0)
    a1 = *(int16_t*)((a3) + 0xa);                               // 0x005d1014: lh $a1, 0xa($a3)
    if (a1 == v1) goto label_0x5d104c;                          // 0x005d1018: beq $a1, $v1, 0x5d104c
    v1 = 2;                                                     // 0x005d101c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5d1040;                          // 0x005d1020: beq $a1, $v1, 0x5d1040
    /* nop */                                                   // 0x005d1024: nop 
    if (a1 == a2) goto label_0x5d1044;                          // 0x005d1028: beq $a1, $a2, 0x5d1044
    v1 = 0x101;                                                 // 0x005d102c: addiu $v1, $zero, 0x101
    if (a1 == 0) goto label_0x5d1040;                           // 0x005d1030: beqz $a1, 0x5d1040
    /* nop */                                                   // 0x005d1034: nop 
    goto label_0x5d1060;                                        // 0x005d1038: b 0x5d1060
    a1 = *(int16_t*)((a3) + 0xa);                               // 0x005d103c: lh $a1, 0xa($a3)
label_0x5d1040:
    v1 = 0x101;                                                 // 0x005d1040: addiu $v1, $zero, 0x101
label_0x5d1044:
    goto label_0x5d105c;                                        // 0x005d1044: b 0x5d105c
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005d1048: sh $v1, 0x22($a0)
label_0x5d104c:
    a1 = 0x100;                                                 // 0x005d104c: addiu $a1, $zero, 0x100
    v1 = 0x7b;                                                  // 0x005d1050: addiu $v1, $zero, 0x7b
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005d1054: sh $a1, 0x26($a0)
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005d1058: sh $v1, 0x22($a0)
label_0x5d105c:
    a1 = *(int16_t*)((a3) + 0xa);                               // 0x005d105c: lh $a1, 0xa($a3)
label_0x5d1060:
    v1 = 0x0024ab10;  // gp-0x65e0                              // 0x005d1060: addiu $v1, $gp, -0x65e0
    a1 = a1 << 1;                                               // 0x005d1064: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d1068: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005d106c: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005d1070: sh $v1, 0x28($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005d1074: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x5d10c4;                           // 0x005d1078: beqz $v1, 0x5d10c4
    /* nop */                                                   // 0x005d107c: nop 
    a2 = *(uint16_t*)((a0) + 0x22);                             // 0x005d1080: lhu $a2, 0x22($a0)
    v1 = 0xff80 << 16;                                          // 0x005d1084: lui $v1, 0xff80
    a1 = 0x40;                                                  // 0x005d1088: addiu $a1, $zero, 0x40
    v1 = 0xff804000;  // v1 | 0x4000                            // 0x005d108c: ori $v1, $v1, 0x4000
    a2 = a2 + 1;                                                // 0x005d1090: addiu $a2, $a2, 1
    *(uint16_t*)((a0) + 0x22) = a2;                             // 0x005d1094: sh $a2, 0x22($a0)
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x005d1098: sh $zero, 0x42($a0)
    *(uint16_t*)((a0) + 0x44) = a1;                             // 0x005d109c: sh $a1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = a1;                             // 0x005d10a0: sh $a1, 0x46($a0)
    a2 = *(int16_t*)((a0) + 0x40);                              // 0x005d10a4: lh $a2, 0x40($a0)
    a1 = *(int16_t*)((a0) + 0x3a);                              // 0x005d10a8: lh $a1, 0x3a($a0)
    a1 = a2 - a1;                                               // 0x005d10ac: subu $a1, $a2, $a1
    *(uint16_t*)((a0) + 0x40) = a1;                             // 0x005d10b0: sh $a1, 0x40($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x005d10b4: lh $a1, 0x40($a0)
    a1 = a1 & 0x3f;                                             // 0x005d10b8: andi $a1, $a1, 0x3f
    *(uint16_t*)((a0) + 0x40) = a1;                             // 0x005d10bc: sh $a1, 0x40($a0)
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005d10c0: sw $v1, 0x2c($a0)
label_0x5d10c4:
    return;                                                     // 0x005d10c4: jr $ra
}