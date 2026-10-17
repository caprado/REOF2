void func_006b4fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4fe0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006b4fe4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b4fe8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b4fec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b4ff0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006b4ff4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006b4ff8: lhu $a0, 0x1e2($a0)
    func_001afa80();  // 1afa80                                 // 0x006b4ffc: jal 0x1afa80
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x006b5000: lbu $s1, 0x12bd($at)
    if (s1 != v0) goto label_0x6b5088;                          // 0x006b5004: bne $s1, $v0, 0x6b5088
    /* nop */                                                   // 0x006b5008: nop 
    v1 = *(uint8_t*)((s0) + 0x13f);                             // 0x006b500c: lbu $v1, 0x13f($s0)
    if (v1 == 0) goto label_0x6b5088;                           // 0x006b5010: beqz $v1, 0x6b5088
    /* nop */                                                   // 0x006b5014: nop 
    v1 = *(int32_t*)((s0) + 0x138);                             // 0x006b5018: lw $v1, 0x138($s0)
    if (v1 <= 0) goto label_0x6b5088;                           // 0x006b501c: blez $v1, 0x6b5088
    /* nop */                                                   // 0x006b5020: nop 
    a1 = *(uint8_t*)((s0) + 0x142);                             // 0x006b5024: lbu $a1, 0x142($s0)
    at = (a1 < 0x64) ? 1 : 0;                                   // 0x006b5028: slti $at, $a1, 0x64
    if (at == 0) goto label_0x6b5060;                           // 0x006b502c: beqz $at, 0x6b5060
    v1 = 0xfa;                                                  // 0x006b5030: addiu $v1, $zero, 0xfa
    a0 = a1 << 4;                                               // 0x006b5034: sll $a0, $a1, 4
    v1 = 0x72 << 16;                                            // 0x006b5038: lui $v1, 0x72
    a0 = a0 + a1;                                               // 0x006b503c: addu $a0, $a0, $a1
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x006b5040: addiu $v1, $v1, 0x6f90
    a0 = a0 << 2;                                               // 0x006b5044: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006b5048: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006b504c: lw $v1, 0($v1)
    v1 = v1 & 0x10;                                             // 0x006b5050: andi $v1, $v1, 0x10
    if (v1 != 0) goto label_0x6b5074;                           // 0x006b5054: bnez $v1, 0x6b5074
    v1 = (a1 < 0x41) ? 1 : 0;                                   // 0x006b5058: slti $v1, $a1, 0x41
    v1 = 0xfa;                                                  // 0x006b505c: addiu $v1, $zero, 0xfa
label_0x6b5060:
    if (a1 == v1) goto label_0x6b5070;                          // 0x006b5060: beq $a1, $v1, 0x6b5070
    v1 = 0xfb;                                                  // 0x006b5064: addiu $v1, $zero, 0xfb
    if (a1 != v1) goto label_0x6b5088;                          // 0x006b5068: bne $a1, $v1, 0x6b5088
    /* nop */                                                   // 0x006b506c: nop 
label_0x6b5070:
    v1 = (a1 < 0x41) ? 1 : 0;                                   // 0x006b5070: slti $v1, $a1, 0x41
label_0x6b5074:
    if (v1 != 0) goto label_0x6b5084;                           // 0x006b5074: bnez $v1, 0x6b5084
    at = (a1 < 0x45) ? 1 : 0;                                   // 0x006b5078: slti $at, $a1, 0x45
    if (at != 0) goto label_0x6b5088;                           // 0x006b507c: bnez $at, 0x6b5088
    /* nop */                                                   // 0x006b5080: nop 
label_0x6b5084:
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006b5084: sh $zero, 0x540($s0)
label_0x6b5088:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b5088: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b508c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b5090: lq $s0, 0($sp)
    return;                                                     // 0x006b5094: jr $ra
    sp = sp + 0x30;                                             // 0x006b5098: addiu $sp, $sp, 0x30
}