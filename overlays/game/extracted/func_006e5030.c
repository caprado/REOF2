void func_006e5030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e5030: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e5034: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e5038: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e503c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x006e5040: lb $v1, 4($a0)
    if (v1 == 0) goto label_0x6e5054;                           // 0x006e5044: beqz $v1, 0x6e5054
    s0 = a0;                                                    // 0x006e5048: move $s0, $a0
    goto label_0x6e50c4;                                        // 0x006e504c: b 0x6e50c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5050: ld $ra, 0x20($sp)
label_0x6e5054:
    a1 = 0x6e << 16;                                            // 0x006e5054: lui $a1, 0x6e
    func_00545910();  // 545910                                 // 0x006e5058: jal 0x545910
    a1 = 0x006e5310;  // a1 + 0x5310                            // 0x006e505c: addiu $a1, $a1, 0x5310
    if (v0 == 0) goto label_0x6e5074;                           // 0x006e5060: beqz $v0, 0x6e5074
    s1 = v0;                                                    // 0x006e5064: move $s1, $v0
    func_00550790();  // 550790                                 // 0x006e5068: jal 0x550790
    a0 = 3;                                                     // 0x006e506c: addiu $a0, $zero, 3
    *(uint8_t*)((s1) + 6) = v0;                                 // 0x006e5070: sb $v0, 6($s1)
label_0x6e5074:
    at = 0x3b << 16;                                            // 0x006e5074: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x006e5078: lw $v0, 0x68($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e507c: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e50b8;                          // 0x006e5080: bne $v1, $v0, 0x6e50b8
    a0 = s0;                                                    // 0x006e5084: move $a0, $s0
    v0 = v1 << 4;                                               // 0x006e5088: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e508c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e5090: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e5094: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e5098: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e509c: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e50a0: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e50a4: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e50a8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e50ac: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e50b0: sb $zero, 0($v0)
    a0 = s0;                                                    // 0x006e50b4: move $a0, $s0
label_0x6e50b8:
    func_0058e1a0();  // 58e1a0                                 // 0x006e50b8: jal 0x58e1a0
    /* nop */                                                   // 0x006e50bc: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e50c0: ld $ra, 0x20($sp)
label_0x6e50c4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e50c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e50c8: lq $s0, 0($sp)
    return;                                                     // 0x006e50cc: jr $ra
    sp = sp + 0x30;                                             // 0x006e50d0: addiu $sp, $sp, 0x30
}