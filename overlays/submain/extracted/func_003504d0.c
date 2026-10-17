void func_003504d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x003504d0: addiu $sp, $sp, -0x40
    a1 = 0;                                                     // 0x003504d4: move $a1, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x003504d8: sd $ra, 0x30($sp)
    a2 = 8;                                                     // 0x003504dc: addiu $a2, $zero, 8
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x003504e0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003504e4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x003504e8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x003504ec: sq $s0, 0($sp)
    s1 = 0x39 << 16;                                            // 0x003504f0: lui $s1, 0x39
    s1 = 0x0038add0;  // s1 + -0x5230                           // 0x003504f4: addiu $s1, $s1, -0x5230
    func_00107c70();  // 107c70                                 // 0x003504f8: jal 0x107c70
    s0 = 0;                                                     // 0x003504fc: move $s0, $zero
    a1 = 0;                                                     // 0x00350500: move $a1, $zero
label_0x350504:
    a0 = (int64_t)a1 << 0x30;                                   // 0x00350504: dsll32 $a0, $a1, 0x10
    v1 = a1 + 1;                                                // 0x00350508: addiu $v1, $a1, 1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0035050c: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)v1 << 0x30;                                   // 0x00350510: dsll32 $a1, $v1, 0x10
    a0 = a0 << 2;                                               // 0x00350514: sll $a0, $a0, 2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00350518: dsra32 $a1, $a1, 0x10
    a0 = s1 + a0;                                               // 0x0035051c: addu $a0, $s1, $a0
    v1 = (a1 < 8) ? 1 : 0;                                      // 0x00350520: slti $v1, $a1, 8
    a0 = *(int32_t*)((a0) + 0x18);                              // 0x00350524: lw $a0, 0x18($a0)
    if (v1 != 0) goto label_0x350504;                           // 0x00350528: bnez $v1, 0x350504
    s0 = s0 + a0;                                               // 0x0035052c: addu $s0, $s0, $a0
    if (s0 == 0) goto label_0x3505ac;                           // 0x00350530: beqz $s0, 0x3505ac
    a3 = 0x64;                                                  // 0x00350534: addiu $a3, $zero, 0x64
    a1 = 1;                                                     // 0x00350538: addiu $a1, $zero, 1
label_0x35053c:
    v1 = (int64_t)a1 << 0x30;                                   // 0x0035053c: dsll32 $v1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00350540: dsra32 $v1, $v1, 0x10
    a2 = s2 + v1;                                               // 0x00350544: addu $a2, $s2, $v1
    v1 = v1 << 2;                                               // 0x00350548: sll $v1, $v1, 2
    v1 = s1 + v1;                                               // 0x0035054c: addu $v1, $s1, $v1
    a0 = *(int32_t*)((v1) + 0x18);                              // 0x00350550: lw $a0, 0x18($v1)
    v1 = a0 << 2;                                               // 0x00350554: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x00350558: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x0035055c: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x00350560: addu $v1, $a0, $v1
    v1 = v1 << 2;                                               // 0x00350564: sll $v1, $v1, 2
    lo = (unsigned)v1 / (unsigned)s0; hi = (unsigned)v1 % (unsigned)s0;  // 0x00350568: divu $zero, $v1, $s0
    /* nop */                                                   // 0x0035056c: nop 
    /* nop */                                                   // 0x00350570: nop 
    v1 = lo;                                                    // 0x00350574: mflo $v1
    *(uint8_t*)(a2) = v1;                                       // 0x00350578: sb $v1, 0($a2)
    v1 = *(uint8_t*)(a2);                                       // 0x0035057c: lbu $v1, 0($a2)
    v1 = a3 - v1;                                               // 0x00350580: subu $v1, $a3, $v1
    a3 = (int64_t)v1 << 0x30;                                   // 0x00350584: dsll32 $a3, $v1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00350588: dsra32 $a3, $a3, 0x10
    if (a3 >= 0) goto label_0x350598;                           // 0x0035058c: bgez $a3, 0x350598
    v1 = a1 + 1;                                                // 0x00350590: addiu $v1, $a1, 1
    a3 = 0;                                                     // 0x00350594: move $a3, $zero
label_0x350598:
    a1 = (int64_t)v1 << 0x30;                                   // 0x00350598: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0035059c: dsra32 $a1, $a1, 0x10
    v1 = (a1 < 8) ? 1 : 0;                                      // 0x003505a0: slti $v1, $a1, 8
    if (v1 != 0) goto label_0x35053c;                           // 0x003505a4: bnez $v1, 0x35053c
    /* nop */                                                   // 0x003505a8: nop 
label_0x3505ac:
    *(uint8_t*)(s2) = a3;                                       // 0x003505ac: sb $a3, 0($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x003505b0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x003505b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x003505b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x003505bc: lq $s0, 0($sp)
    return;                                                     // 0x003505c0: jr $ra
    sp = sp + 0x40;                                             // 0x003505c4: addiu $sp, $sp, 0x40
}