void func_00668240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668240: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00668244: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668248: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066824c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00668250: lbu $a1, 0xa($a0)
    a2 = *(int32_t*)((a0) + 0x24);                              // 0x00668254: lw $a2, 0x24($a0)
    if (a1 == v1) goto label_0x6682cc;                          // 0x00668258: beq $a1, $v1, 0x6682cc
    s0 = a0;                                                    // 0x0066825c: move $s0, $a0
    if (a1 == 0) goto label_0x66829c;                           // 0x00668260: beqz $a1, 0x66829c
    v1 = 0xff;                                                  // 0x00668264: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x668278;                          // 0x00668268: beq $a1, $v1, 0x668278
    a0 = a2 + 0x38;                                             // 0x0066826c: addiu $a0, $a2, 0x38
    goto label_0x66831c;                                        // 0x00668270: b 0x66831c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668274: ld $ra, 0x10($sp)
label_0x668278:
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x00668278: lb $t0, 0xbb5($s0)
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x0066827c: lb $a2, 0xcb6($s0)
    a1 = s0 + 0x38;                                             // 0x00668280: addiu $a1, $s0, 0x38
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x00668284: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x00668288: jal 0x610570
    a3 = 0;                                                     // 0x0066828c: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00668290: sb $v0, 0xcb7($s0)
    v0 = 0x41;                                                  // 0x00668294: addiu $v0, $zero, 0x41
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00668298: sb $v0, 0xc54($s0)
label_0x66829c:
    v0 = 0x4120 << 16;                                          // 0x0066829c: lui $v0, 0x4120
    v1 = 1;                                                     // 0x006682a0: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006682a4: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006682a8: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006682ac: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006682b0: move $a0, $s0
    a1 = 8;                                                     // 0x006682b4: addiu $a1, $zero, 8
    a2 = 0;                                                     // 0x006682b8: move $a2, $zero
    func_00669b60();  // 669b60                                 // 0x006682bc: jal 0x669b60
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006682c0: sb $zero, 0x115($s0)
    goto label_0x668318;                                        // 0x006682c4: b 0x668318
    /* nop */                                                   // 0x006682c8: nop 
label_0x6682cc:
    func_0055eb00();  // 55eb00                                 // 0x006682cc: jal 0x55eb00
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x006682d0: lwc1 $f12, -0x5f78($gp)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006682d4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006682d8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x668318;                           // 0x006682dc: blez $v1, 0x668318
    /* nop */                                                   // 0x006682e0: nop 
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006682e4: lbu $v1, 0x115($s0)
    v0 = 1;                                                     // 0x006682e8: addiu $v0, $zero, 1
    v1 = v1 | 1;                                                // 0x006682ec: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006682f0: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006682f4: lbu $v1, 8($s0)
    if (v1 != v0) goto label_0x668310;                          // 0x006682f8: bne $v1, $v0, 0x668310
    a0 = s0;                                                    // 0x006682fc: move $a0, $s0
    func_0066ad20();  // 66ad20                                 // 0x00668300: jal 0x66ad20
    a0 = s0;                                                    // 0x00668304: move $a0, $s0
    goto label_0x668318;                                        // 0x00668308: b 0x668318
    /* nop */                                                   // 0x0066830c: nop 
label_0x668310:
    func_00669920();  // 669920                                 // 0x00668310: jal 0x669920
    /* nop */                                                   // 0x00668314: nop 
label_0x668318:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668318: ld $ra, 0x10($sp)
label_0x66831c:
    s0 = *(vec128_t*)(sp);                                      // 0x0066831c: lq $s0, 0($sp)
    return;                                                     // 0x00668320: jr $ra
    sp = sp + 0x20;                                             // 0x00668324: addiu $sp, $sp, 0x20
}