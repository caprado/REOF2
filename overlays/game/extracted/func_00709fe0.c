void func_00709fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 1);                                  // 0x00709fe0: lb $v1, 1($a0)
    if (v1 == 0) goto label_0x70a08c;                           // 0x00709fe4: beqz $v1, 0x70a08c
    /* nop */                                                   // 0x00709fe8: nop 
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x00709fec: lw $a1, 0x24($a0)
    if (a1 == 0) goto label_0x70a08c;                           // 0x00709ff0: beqz $a1, 0x70a08c
    /* nop */                                                   // 0x00709ff4: nop 
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x00709ff8: lbu $v1, 4($a0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x00709ffc: slti $at, $v1, 2
    if (at == 0) goto label_0x70a08c;                           // 0x0070a000: beqz $at, 0x70a08c
    /* nop */                                                   // 0x0070a004: nop 
    v1 = v1 << 2;                                               // 0x0070a008: sll $v1, $v1, 2
    a3 = 0x0024a5e0;  // gp-0x6b10                              // 0x0070a00c: addiu $a3, $gp, -0x6b10
    v1 = a3 + v1;                                               // 0x0070a010: addu $v1, $a3, $v1
    t0 = *(int32_t*)((a1) + 0x34);                              // 0x0070a014: lw $t0, 0x34($a1)
    v1 = *(int32_t*)(v1);                                       // 0x0070a018: lw $v1, 0($v1)
    a2 = a0 + 0x50;                                             // 0x0070a01c: addiu $a2, $a0, 0x50
    a1 = 8;                                                     // 0x0070a020: addiu $a1, $zero, 8
    v1 = v1 << 2;                                               // 0x0070a024: sll $v1, $v1, 2
    v1 = v1 + t0;                                               // 0x0070a028: addu $v1, $v1, $t0
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x0070a02c: lw $v1, 0x820($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x0070a030: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x0070a034: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x0070a038: lwc1 $f0, 0x38($v1)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x0070a03c: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x0070a040: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x0070a044: swc1 $f0, 0x40($a0)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0070a048: lw $v1, 0x24($a0)
    a0 = *(uint8_t*)((a0) + 4);                                 // 0x0070a04c: lbu $a0, 4($a0)
    v1 = *(int32_t*)((v1) + 0x34);                              // 0x0070a050: lw $v1, 0x34($v1)
    a0 = a0 << 2;                                               // 0x0070a054: sll $a0, $a0, 2
    a0 = a3 + a0;                                               // 0x0070a058: addu $a0, $a3, $a0
    a0 = *(int32_t*)(a0);                                       // 0x0070a05c: lw $a0, 0($a0)
    a0 = a0 << 2;                                               // 0x0070a060: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0070a064: addu $v1, $v1, $a0
    a3 = *(int32_t*)((v1) + 0x820);                             // 0x0070a068: lw $a3, 0x820($v1)
label_0x70a06c:
    a0 = *(int32_t*)(a3);                                       // 0x0070a06c: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x0070a070: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x0070a074: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x0070a078: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x0070a07c: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x0070a080: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x70a06c;                            // 0x0070a084: bgtz $a1, 0x70a06c
    a2 = a2 + 8;                                                // 0x0070a088: addiu $a2, $a2, 8
label_0x70a08c:
    return;                                                     // 0x0070a08c: jr $ra
}