void func_00683340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00683340: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00683344: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00683348: sd $ra, 0x10($sp)
    v1 = 5;                                                     // 0x0068334c: addiu $v1, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x00683350: sq $s0, 0($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00683354: mtc1 $v0, $f12
    s0 = a0;                                                    // 0x00683358: move $s0, $a0
    func_0055eb00();  // 55eb00                                 // 0x0068335c: jal 0x55eb00
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00683360: sh $v1, 0x546($a0)
    func_00550c80();  // 550c80                                 // 0x00683364: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00683368: lbu $a0, 0xad0($s0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x0068336c: sltiu $at, $v0, 7
    if (at == 0) goto label_0x6833a4;                           // 0x00683370: beqz $at, 0x6833a4
    a0 = 0x75 << 16;                                            // 0x00683374: lui $a0, 0x75
    v1 = v0 << 2;                                               // 0x00683378: sll $v1, $v0, 2
    a0 = 0x00753aa0;  // a0 + 0x3aa0                            // 0x0068337c: addiu $a0, $a0, 0x3aa0
    v1 = v1 + a0;                                               // 0x00683380: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00683384: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00683388: jr $v1
    /* nop */                                                   // 0x0068338c: nop 
label_0x683390:
    v1 = 3;                                                     // 0x00683390: addiu $v1, $zero, 3
    goto label_0x6833a4;                                        // 0x00683394: b 0x6833a4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00683398: sb $v1, 0xa($s0)
label_0x68339c:
    v1 = 6;                                                     // 0x0068339c: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006833a0: sb $v1, 0xa($s0)
label_0x6833a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006833a4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006833a8: lq $s0, 0($sp)
    return;                                                     // 0x006833ac: jr $ra
    sp = sp + 0x20;                                             // 0x006833b0: addiu $sp, $sp, 0x20
}