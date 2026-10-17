void func_00677320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00677320: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677324: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00677328: sq $s0, 0($sp)
    FPU_F12 = *(float*)((gp) + -0x7eb8);  // Load float         // 0x0067732c: lwc1 $f12, -0x7eb8($gp)
    func_0055eb00();  // 55eb00                                 // 0x00677330: jal 0x55eb00
    s0 = a0;                                                    // 0x00677334: move $s0, $a0
    func_00687ad0();  // 687ad0                                 // 0x00677338: jal 0x687ad0
    a0 = s0;                                                    // 0x0067733c: move $a0, $s0
    if (v0 != 0) goto label_0x6773c4;                           // 0x00677340: bnez $v0, 0x6773c4
    /* nop */                                                   // 0x00677344: nop 
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00677348: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x0067734c: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x00677350: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00677354: addiu $a1, $s0, 0xc60
    v0 = 0x42dc << 16;                                          // 0x00677358: lui $v0, 0x42dc
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x0067735c: sw $zero, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00677360: sw $v0, 0x24($sp)
    a0 = s0;                                                    // 0x00677364: move $a0, $s0
    v0 = 0x42c8 << 16;                                          // 0x00677368: lui $v0, 0x42c8
    a1 = sp + 0x20;                                             // 0x0067736c: addiu $a1, $sp, 0x20
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x00677370: sw $v0, 0x28($sp)
    a3 = sp + 0x40;                                             // 0x00677374: addiu $a3, $sp, 0x40
    a2 = *(int16_t*)((s0) + 0x92);                              // 0x00677378: lh $a2, 0x92($s0)
    func_005f3210();  // 5f3210                                 // 0x0067737c: jal 0x5f3210
    t0 = sp + 0x30;                                             // 0x00677380: addiu $t0, $sp, 0x30
    a1 = 1;                                                     // 0x00677384: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x6773a0;                          // 0x00677388: bne $v0, $a1, 0x6773a0
    a0 = s0;                                                    // 0x0067738c: move $a0, $s0
    func_00685980();  // 685980                                 // 0x00677390: jal 0x685980
    a2 = 0x12;                                                  // 0x00677394: addiu $a2, $zero, 0x12
    goto label_0x6773c8;                                        // 0x00677398: b 0x6773c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067739c: ld $ra, 0x10($sp)
label_0x6773a0:
    v0 = 0x4248 << 16;                                          // 0x006773a0: lui $v0, 0x4248
    a0 = s0 + 0xc60;                                            // 0x006773a4: addiu $a0, $s0, 0xc60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006773a8: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x006773ac: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x006773b0: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x6773c4;                           // 0x006773b4: beqz $v0, 0x6773c4
    a0 = s0;                                                    // 0x006773b8: move $a0, $s0
    func_00685230();  // 685230                                 // 0x006773bc: jal 0x685230
    /* nop */                                                   // 0x006773c0: nop 
label_0x6773c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006773c4: ld $ra, 0x10($sp)
label_0x6773c8:
    s0 = *(vec128_t*)(sp);                                      // 0x006773c8: lq $s0, 0($sp)
    return;                                                     // 0x006773cc: jr $ra
    sp = sp + 0x50;                                             // 0x006773d0: addiu $sp, $sp, 0x50
}