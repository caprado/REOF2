void func_0054d8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d8a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054d8a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d8a8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0054d8ac: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0054d8b0: move $s0, $a0
    v0 = v0 | 0x1f;                                             // 0x0054d8b4: ori $v0, $v0, 0x1f
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0054d8b8: sh $v0, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0054d8bc: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0054d8c0: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x54d8d0;                           // 0x0054d8c4: beqz $v0, 0x54d8d0
    /* nop */                                                   // 0x0054d8c8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0054d8cc: sb $zero, 0xa($s0)
label_0x54d8d0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054d8d0: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x0054d8d4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54d964;                          // 0x0054d8d8: beq $a0, $v1, 0x54d964
    v1 = 1;                                                     // 0x0054d8dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54d924;                          // 0x0054d8e0: beq $a0, $v1, 0x54d924
    /* nop */                                                   // 0x0054d8e4: nop 
    if (a0 == 0) goto label_0x54d8f8;                           // 0x0054d8e8: beqz $a0, 0x54d8f8
    /* nop */                                                   // 0x0054d8ec: nop 
    goto label_0x54d978;                                        // 0x0054d8f0: b 0x54d978
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d8f4: ld $ra, 0x10($sp)
label_0x54d8f8:
    v0 = 0x25;                                                  // 0x0054d8f8: addiu $v0, $zero, 0x25
    a0 = s0;                                                    // 0x0054d8fc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0054d900: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0054d904: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0054d908: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054d90c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0054d910: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054d914: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0054d918: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0054d91c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054d920: sw $zero, 0x4ec($s0)
label_0x54d924:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054d924: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0054d928: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0054d92c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0054d930: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054d934: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0054d938: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0054d93c: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054d940: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0054d944: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054d948: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0054d94c: jal 0x5a4ff0
    a1 = 0x00717390;  // a1 + 0x7390                            // 0x0054d950: addiu $a1, $a1, 0x7390
    func_0055efb0();  // 55efb0                                 // 0x0054d954: jal 0x55efb0
    a0 = s0;                                                    // 0x0054d958: move $a0, $s0
    goto label_0x54d974;                                        // 0x0054d95c: b 0x54d974
    /* nop */                                                   // 0x0054d960: nop 
label_0x54d964:
    v0 = 0x3f80 << 16;                                          // 0x0054d964: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054d968: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0054d96c: jal 0x55eb00
    a0 = s0;                                                    // 0x0054d970: move $a0, $s0
label_0x54d974:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d974: ld $ra, 0x10($sp)
label_0x54d978:
    s0 = *(vec128_t*)(sp);                                      // 0x0054d978: lq $s0, 0($sp)
    return;                                                     // 0x0054d97c: jr $ra
    sp = sp + 0x20;                                             // 0x0054d980: addiu $sp, $sp, 0x20
}