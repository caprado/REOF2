void func_006854e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006854e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006854e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006854e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006854ec: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006854f0: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x6855d4;                           // 0x006854f4: beqz $s0, 0x6855d4
    s1 = a0;                                                    // 0x006854f8: move $s1, $a0
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x006854fc: lbu $v0, 8($s1)
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x00685500: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00685504: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x00685508: sb $v0, 0xbfd($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0068550c: sb $zero, 0xa($s1)
    func_00687720();  // 687720                                 // 0x00685510: jal 0x687720
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00685514: sb $zero, 0xb($s1)
    if (v0 == 0) goto label_0x685558;                           // 0x00685518: beqz $v0, 0x685558
    /* nop */                                                   // 0x0068551c: nop 
    a3 = *(uint8_t*)((s1) + 0xd6d);                             // 0x00685520: lbu $a3, 0xd6d($s1)
    v0 = 0x4316 << 16;                                          // 0x00685524: lui $v0, 0x4316
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00685528: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x0068552c: move $a0, $s1
    a1 = s0;                                                    // 0x00685530: move $a1, $s0
    func_00611720();  // 611720                                 // 0x00685534: jal 0x611720
    a2 = 1 << 16;                                               // 0x00685538: lui $a2, 1
    if (v0 == 0) goto label_0x685558;                           // 0x0068553c: beqz $v0, 0x685558
    a0 = s1;                                                    // 0x00685540: move $a0, $s1
    a1 = 2;                                                     // 0x00685544: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x00685548: jal 0x685980
    a2 = 0xc;                                                   // 0x0068554c: addiu $a2, $zero, 0xc
    goto label_0x6855d8;                                        // 0x00685550: b 0x6855d8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00685554: ld $ra, 0x20($sp)
label_0x685558:
    if (s0 == 0) goto label_0x6855b8;                           // 0x00685558: beqz $s0, 0x6855b8
    v0 = 1;                                                     // 0x0068555c: addiu $v0, $zero, 1
    a0 = *(uint8_t*)((s1) + 0xc42);                             // 0x00685560: lbu $a0, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x00685564: lbu $v0, 0xc43($s1)
    v1 = a0 << 2;                                               // 0x00685568: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0068556c: addu $v1, $v1, $a0
    v0 = v0 << 1;                                               // 0x00685570: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x00685574: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00685578: addu $v1, $v1, $s1
    v0 = v0 + v1;                                               // 0x0068557c: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x00685580: lh $v0, 0xc00($v0)
    v0 = (v0 < 0xfa0) ? 1 : 0;                                  // 0x00685584: slti $v0, $v0, 0xfa0
    if (v0 != 0) goto label_0x6855b4;                           // 0x00685588: bnez $v0, 0x6855b4
    v0 = 0x4316 << 16;                                          // 0x0068558c: lui $v0, 0x4316
    a0 = s0 + 0x38;                                             // 0x00685590: addiu $a0, $s0, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00685594: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x00685598: jal 0x615c30
    a1 = s1 + 0x38;                                             // 0x0068559c: addiu $a1, $s1, 0x38
    v1 = 1;                                                     // 0x006855a0: addiu $v1, $zero, 1
    v0 = 4;                                                     // 0x006855a4: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006855a8: sb $v1, 8($s1)
    goto label_0x6855c0;                                        // 0x006855ac: b 0x6855c0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006855b0: sb $v0, 9($s1)
label_0x6855b4:
    v0 = 1;                                                     // 0x006855b4: addiu $v0, $zero, 1
label_0x6855b8:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006855b8: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006855bc: sb $zero, 9($s1)
label_0x6855c0:
    func_00685af0();  // 685af0                                 // 0x006855c0: jal 0x685af0
    a0 = s1;                                                    // 0x006855c4: move $a0, $s1
    a0 = s1;                                                    // 0x006855c8: move $a0, $s1
    func_00687b10();  // 687b10                                 // 0x006855cc: jal 0x687b10
    a1 = 0;                                                     // 0x006855d0: move $a1, $zero
label_0x6855d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006855d4: ld $ra, 0x20($sp)
label_0x6855d8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006855d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006855dc: lq $s0, 0($sp)
    return;                                                     // 0x006855e0: jr $ra
    sp = sp + 0x30;                                             // 0x006855e4: addiu $sp, $sp, 0x30
}